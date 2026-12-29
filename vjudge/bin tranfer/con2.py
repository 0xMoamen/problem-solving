import random
import tkinter as tk
from tkinter import ttk, messagebox

def play_success(root):
    try:
        import winsound
        winsound.Beep(784, 70)
        winsound.Beep(988, 70)
        winsound.Beep(1319, 110)
    except Exception:
        root.bell()

def play_fail(root):
    try:
        import winsound
        winsound.Beep(300, 180)
        winsound.Beep(240, 140)
    except Exception:
        root.bell()

def apply_magic_theme(root):
    BG = "#0B1020"
    FG = "#E9ECFF"
    MUTED = "#A7B0FF"
    ACCENT = "#7C4DFF"
    ACCENT2 = "#22D3EE"
    CARD = "#101A33"
    ENTRY = "#0F1830"

    root.configure(bg=BG)
    style = ttk.Style()
    try:
        style.theme_use("clam")
    except Exception:
        pass

    style.configure(".", background=BG, foreground=FG, fieldbackground=ENTRY)
    style.configure("TFrame", background=BG)
    style.configure("Card.TFrame", background=CARD)
    style.configure("TLabel", background=BG, foreground=FG)
    style.configure("Hint.TLabel", background=BG, foreground=MUTED)
    style.configure("Timer.TLabel", background=BG, foreground=ACCENT2)
    style.configure("Feedback.TLabel", background=BG, foreground=FG)
    style.configure("TEntry", fieldbackground=ENTRY, foreground=FG, insertcolor=FG)

def fmt_bin_grouped(n, bits):
    s = format(n, f"0{bits}b")
    return " ".join(s[i:i+4] for i in range(0, len(s), 4))

def nibble_breakdown(bin_grouped):
    parts = bin_grouped.split()
    k = len(parts)
    out = []
    for idx, nib in enumerate(parts):
        dec = int(nib, 2)
        power = (k - 1 - idx)
        weight = 16 ** power
        contrib = dec * weight
        out.append((nib, dec, weight, contrib))
    return out

class Trainer:
    def __init__(self, root):
        self.root = root
        root.title("Nibble Focus Trainer")

        self.bits = tk.IntVar(value=8)
        self.sound_on = tk.BooleanVar(value=True)

        self.correct = 0
        self.total = 0
        self.streak = 0
        self.best = 0

        self.revealed = False

        self.build_ui()
        self.new_question()

    def build_ui(self):
        outer = ttk.Frame(self.root, padding=10)
        outer.pack(fill="both", expand=True)

        top = ttk.Frame(outer, style="Card.TFrame", padding=10)
        top.pack(fill="x")

        ttk.Label(top, text="Bits").pack(side="left")
        box = ttk.Combobox(top, textvariable=self.bits, values=[8,16,32], state="readonly", width=6)
        box.pack(side="left", padx=6)
        box.bind("<<ComboboxSelected>>", lambda e: self.reset())

        ttk.Checkbutton(top, text="Sound", variable=self.sound_on).pack(side="left", padx=10)

        mid = ttk.Frame(outer, style="Card.TFrame", padding=12)
        mid.pack(fill="both", expand=True, pady=10)

        self.q = ttk.Label(mid, font=("Segoe UI", 16))
        self.q.pack(anchor="w")

        self.entry = ttk.Entry(mid)
        self.entry.pack(fill="x", pady=10)
        self.entry.bind("<Return>", self.on_enter)

        self.feedback = ttk.Label(mid)
        self.feedback.pack(anchor="w")

        self.breakdown = tk.Text(mid, height=8, bd=0)
        self.breakdown.pack(fill="both", expand=True, pady=10)
        self.breakdown.configure(state="disabled")

        self.score = ttk.Label(outer)
        self.score.pack(anchor="w")

    def reset(self):
        self.correct = self.total = self.streak = self.best = 0
        self.new_question()

    def update_score(self):
        self.score.config(text=f"Score {self.correct}/{self.total} | Streak {self.streak} | Best {self.best}")

    def new_question(self):
        self.revealed = False
        bits = int(self.bits.get())

        # Force last nibble (rightmost 4 bits) = 0000
        high_max = (1 << (bits - 4)) - 1
        high = random.randint(0, high_max)
        self.value = high << 4  # shift left so last 4 bits are zero

        self.grouped = fmt_bin_grouped(self.value, bits)
        self.answer = str(self.value)

        self.q.config(text=f"BIN → DEC ({bits}-bit)\n{self.grouped}")
        self.entry.delete(0, tk.END)
        self.entry.focus()
        self.feedback.config(text="")
        self.set_breakdown("")
        self.update_score()

    def set_breakdown(self, text):
        self.breakdown.configure(state="normal")
        self.breakdown.delete("1.0","end")
        self.breakdown.insert("1.0", text)
        self.breakdown.configure(state="disabled")

    def show_breakdown(self):
        parts = nibble_breakdown(self.grouped)
        lines = [f"Answer: {self.answer}\n"]
        for nib, dec, weight, contrib in parts:
            lines.append(f"{nib} -> {dec} × {weight} = {contrib}")
        self.set_breakdown("\n".join(lines))

    def on_enter(self, event=None):
        text = self.entry.get().strip()

        if self.revealed:
            self.new_question()
            return

        if text == "":
            self.show_breakdown()
            self.revealed = True
            return

        self.total += 1
        if text == self.answer:
            self.correct += 1
            self.streak += 1
            self.best = max(self.best, self.streak)
            self.feedback.config(text="Correct")
            if self.sound_on.get():
                play_success(self.root)
        else:
            self.streak = 0
            self.feedback.config(text=f"Wrong — {self.answer}")
            if self.sound_on.get():
                play_fail(self.root)

        self.update_score()
        self.show_breakdown()
        self.revealed = True

if __name__ == "__main__":
    root = tk.Tk()
    apply_magic_theme(root)
    Trainer(root)
    root.mainloop()