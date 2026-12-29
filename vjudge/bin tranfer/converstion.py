import random
import tkinter as tk
from tkinter import ttk, messagebox

# -------------------------
# Sound (Windows winsound, fallback bell)
# -------------------------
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

# -------------------------
# "Magic" theme (dark + neon accent)
# -------------------------
def apply_magic_theme(root):
    # Colors
    BG = "#0B1020"      # deep night
    FG = "#E9ECFF"      # pale text
    MUTED = "#A7B0FF"   # hint
    ACCENT = "#7C4DFF"  # violet
    ACCENT2 = "#22D3EE" # cyan
    CARD = "#101A33"    # panel background
    ENTRY = "#0F1830"   # entry bg

    root.configure(bg=BG)

    style = ttk.Style()
    try:
        style.theme_use("clam")
    except Exception:
        pass

    # Base
    style.configure(".", background=BG, foreground=FG, fieldbackground=ENTRY, bordercolor=ACCENT)
    style.configure("TFrame", background=BG)
    style.configure("Card.TFrame", background=CARD)

    style.configure("TLabel", background=BG, foreground=FG)
    style.configure("Hint.TLabel", background=BG, foreground=MUTED)
    style.configure("Timer.TLabel", background=BG, foreground=ACCENT2)
    style.configure("Feedback.TLabel", background=BG, foreground=FG)

    # Buttons
    style.configure("TButton", background=ACCENT, foreground=FG, padding=(10, 6), borderwidth=0)
    style.map("TButton",
              background=[("active", "#6A3DFF"), ("pressed", "#5A31FF")],
              foreground=[("disabled", "#888888")])

    # Checkbutton
    style.configure("TCheckbutton", background=BG, foreground=FG)
    style.map("TCheckbutton",
              foreground=[("active", FG)],
              background=[("active", BG)])

    # Entry
    style.configure("TEntry", fieldbackground=ENTRY, foreground=FG, insertcolor=FG, bordercolor=ACCENT)
    style.map("TEntry", bordercolor=[("focus", ACCENT2)])

    # Combobox
    style.configure("TCombobox", fieldbackground=ENTRY, foreground=FG, background=ENTRY, arrowcolor=ACCENT2)
    style.map("TCombobox",
              fieldbackground=[("readonly", ENTRY)],
              foreground=[("readonly", FG)],
              bordercolor=[("focus", ACCENT2)])

    # Spinbox
    style.configure("TSpinbox", fieldbackground=ENTRY, foreground=FG, background=ENTRY, arrowcolor=ACCENT2)

    return {"BG": BG, "FG": FG, "MUTED": MUTED, "ACCENT": ACCENT, "ACCENT2": ACCENT2, "CARD": CARD}

# -------------------------
# Helpers
# -------------------------
def bits_to_max(bits: int) -> int:
    return (1 << bits) - 1

def fmt_bin(n: int, bits: int) -> str:
    return format(n, f"0{bits}b")

def fmt_hex(n: int, bits: int) -> str:
    width = (bits + 3) // 4
    return "0x" + format(n, f"0{width}X")

def clamp_bits(bits: int) -> int:
    # now supports 4→8→16→32
    if bits <= 4:
        return 4
    if bits <= 8:
        return 8
    if bits <= 16:
        return 16
    return 32

def next_ramp_bits(bits: int) -> int:
    return 8 if bits == 4 else 16 if bits == 8 else 32 if bits == 16 else 32

def rand_bit_index(bits: int) -> int:
    return random.randint(0, bits - 1)

# -------------------------
# Question generation
# -------------------------
CONV_MODES = ["Hex → Bin", "Bin → Hex", "Bin → Dec", "Dec → Bin"]
MASK_MODES = ["Mask: Check Bit", "Mask: Set Bit", "Mask: Clear Bit", "Mask: Toggle Bit"]

def make_conversion_question(mode: str, bits: int):
    n = random.randint(0, bits_to_max(bits))
    if mode == "Hex → Bin":
        return f"HEX → BIN\n{fmt_hex(n, bits)}", fmt_bin(n, bits), "Answer as binary (no 0b)."
    if mode == "Bin → Hex":
        return f"BIN → HEX\n{fmt_bin(n, bits)}", fmt_hex(n, bits).lower(), "Answer as 0x... (or just hex digits)."
    if mode == "Bin → Dec":
        return f"BIN → DEC\n{fmt_bin(n, bits)}", str(n), "Answer as decimal integer."
    if mode == "Dec → Bin":
        return f"DEC → BIN\n{n}", fmt_bin(n, bits), "Answer as binary (no 0b)."
    raise ValueError("Unknown conversion mode")

def make_mask_question(mode: str, bits: int):
    v = random.randint(0, bits_to_max(bits))
    b = rand_bit_index(bits)
    mask = 1 << b

    if mode == "Mask: Check Bit":
        correct = "1" if (v & mask) else "0"
        prompt = (
            "BIT MASK DRILL: CHECK BIT\n"
            f"value = {fmt_bin(v, bits)}\n"
            f"bit index = {b} (mask {fmt_bin(mask, bits)})\n"
            "Is that bit set? (enter 1 or 0)"
        )
        hint = "Use: (value & (1<<b)) != 0"
        return prompt, correct, hint

    if mode == "Mask: Set Bit":
        newv = v | mask
        prompt = (
            "BIT MASK DRILL: SET BIT\n"
            f"value = {fmt_bin(v, bits)}\n"
            f"Set bit index = {b}\n"
            "Enter the NEW value in binary:"
        )
        correct = fmt_bin(newv, bits)
        hint = "Use: value | (1<<b)"
        return prompt, correct, hint

    if mode == "Mask: Clear Bit":
        newv = v & ~mask
        prompt = (
            "BIT MASK DRILL: CLEAR BIT\n"
            f"value = {fmt_bin(v, bits)}\n"
            f"Clear bit index = {b}\n"
            "Enter the NEW value in binary:"
        )
        correct = fmt_bin(newv & bits_to_max(bits), bits)
        hint = "Use: value & ~(1<<b)"
        return prompt, correct, hint

    if mode == "Mask: Toggle Bit":
        newv = v ^ mask
        prompt = (
            "BIT MASK DRILL: TOGGLE BIT\n"
            f"value = {fmt_bin(v, bits)}\n"
            f"Toggle bit index = {b}\n"
            "Enter the NEW value in binary:"
        )
        correct = fmt_bin(newv, bits)
        hint = "Use: value ^ (1<<b)"
        return prompt, correct, hint

    raise ValueError("Unknown mask mode")

# -------------------------
# App
# -------------------------
class App:
    def __init__(self, root: tk.Tk):
        self.root = root
        root.title("Binary / Hex / Bitmask Trainer")

        # Settings
        self.mode = tk.StringVar(value="Hex → Bin")
        self.base_bits = tk.IntVar(value=8)
        self.sound_on = tk.BooleanVar(value=True)

        self.ramp_on = tk.BooleanVar(value=False)
        self.speed_on = tk.BooleanVar(value=False)
        self.hardcore_on = tk.BooleanVar(value=False)

        self.seconds_per_q = tk.IntVar(value=8)

        # Score
        self.correct = 0
        self.total = 0
        self.streak = 0
        self.best_streak = 0

        # Ramp state
        self.current_bits = int(self.base_bits.get())
        self.ramp_threshold = 5  # every 5 correct -> ramp bits up
        self.correct_since_ramp = 0

        # Question state
        self.current_answer = ""
        self.revealed = False
        self.timer_job = None
        self.time_left = 0

        self._build_ui()
        self.new_question()

    def _build_ui(self):
        outer = ttk.Frame(self.root, padding=10)
        outer.pack(fill="both", expand=True)

        top = ttk.Frame(outer, style="Card.TFrame", padding=10)
        top.pack(fill="x")

        ttk.Label(top, text="Mode").grid(row=0, column=0, sticky="w")
        mode_box = ttk.Combobox(
            top, textvariable=self.mode,
            values=CONV_MODES + MASK_MODES,
            state="readonly", width=18
        )
        mode_box.grid(row=0, column=1, padx=6, sticky="w")
        mode_box.bind("<<ComboboxSelected>>", lambda e: self.reset_session(keep_bits=True))

        ttk.Label(top, text="Base bits").grid(row=0, column=2, sticky="w", padx=(16, 0))
        bits_box = ttk.Combobox(top, textvariable=self.base_bits, values=[4, 8, 16, 32], state="readonly", width=6)
        bits_box.grid(row=0, column=3, padx=6, sticky="w")
        bits_box.bind("<<ComboboxSelected>>", lambda e: self.reset_session(keep_bits=False))

        toggles = ttk.Frame(outer, style="Card.TFrame", padding=10)
        toggles.pack(fill="x", pady=(10, 0))

        ttk.Checkbutton(toggles, text="Sound", variable=self.sound_on).pack(side="left")
        ttk.Checkbutton(toggles, text="Difficulty ramp", variable=self.ramp_on,
                        command=lambda: self.reset_session(keep_bits=False)).pack(side="left", padx=(12, 0))
        ttk.Checkbutton(toggles, text="Speed timer", variable=self.speed_on,
                        command=lambda: self.reset_timer_for_current()).pack(side="left", padx=(12, 0))
        ttk.Checkbutton(toggles, text="Hardcore", variable=self.hardcore_on,
                        command=lambda: self.reset_session(keep_bits=True)).pack(side="left", padx=(12, 0))

        ttk.Label(toggles, text="Seconds").pack(side="left", padx=(20, 0))
        self.sec_spin = ttk.Spinbox(
            toggles, from_=2, to=30, textvariable=self.seconds_per_q, width=5,
            command=lambda: self.reset_timer_for_current()
        )
        self.sec_spin.pack(side="left", padx=6)

        mid = ttk.Frame(outer, style="Card.TFrame", padding=12)
        mid.pack(fill="both", expand=True, pady=(10, 0))

        self.q_label = ttk.Label(mid, font=("Segoe UI", 13))
        self.q_label.pack(anchor="w", pady=(0, 6))

        self.hint_label = ttk.Label(mid, style="Hint.TLabel")
        self.hint_label.pack(anchor="w", pady=(0, 10))

        self.timer_label = ttk.Label(mid, style="Timer.TLabel", text="")
        self.timer_label.pack(anchor="w", pady=(0, 10))

        row = ttk.Frame(mid)
        row.pack(fill="x")

        ttk.Label(row, text="Answer:").pack(side="left")
        self.entry = ttk.Entry(row)
        self.entry.pack(side="left", fill="x", expand=True, padx=(8, 8))
        self.entry.bind("<Return>", self.on_enter)

        self.feedback = ttk.Label(mid, style="Feedback.TLabel", font=("Segoe UI", 11))
        self.feedback.pack(anchor="w", pady=(12, 0))

        bottom = ttk.Frame(outer, style="Card.TFrame", padding=10)
        bottom.pack(fill="x", pady=(10, 0))

        self.score_label = ttk.Label(bottom, text="")
        self.score_label.pack(side="left")

        ttk.Button(bottom, text="Help", command=self.show_help).pack(side="right")
        ttk.Button(bottom, text="Reset", command=lambda: self.reset_session(keep_bits=False)).pack(side="right", padx=(0, 8))

        self._refresh_score()

    def show_help(self):
        messagebox.showinfo(
            "Keys / Rules",
            "Enter behavior:\n"
            "• Hardcore OFF:\n"
            "  - Enter on empty input reveals answer.\n"
            "  - Enter again goes to next question.\n"
            "  - Typing an answer + Enter checks.\n\n"
            "• Hardcore ON:\n"
            "  - No reveal by empty Enter.\n"
            "  - Answer + Enter checks and immediately goes next.\n"
            "  - Wrong answer ends the run (streak resets).\n\n"
            "Difficulty ramp:\n"
            "• Starts at Base bits (4/8/16/32).\n"
            "• Every 5 correct answers, bits increase (4→8→16→32).\n\n"
            "Speed timer:\n"
            "• If time hits 0, it counts as wrong."
        )

    # -------------------------
    # State + scoring
    # -------------------------
    def _refresh_score(self):
        self.score_label.config(
            text=f"Score {self.correct}/{self.total} | Streak {self.streak} | Best {self.best_streak} | Bits {self.current_bits}"
        )

    def reset_session(self, keep_bits: bool):
        self._stop_timer()
        self.correct = 0
        self.total = 0
        self.streak = 0
        self.best_streak = 0
        self.correct_since_ramp = 0
        if not keep_bits:
            self.current_bits = int(self.base_bits.get())
        self.feedback.config(text="")
        self.new_question()

    def _apply_ramp_if_needed(self):
        if not self.ramp_on.get():
            return
        if self.correct_since_ramp >= self.ramp_threshold:
            self.correct_since_ramp = 0
            self.current_bits = next_ramp_bits(self.current_bits)

    # -------------------------
    # Timer
    # -------------------------
    def _stop_timer(self):
        if self.timer_job is not None:
            try:
                self.root.after_cancel(self.timer_job)
            except Exception:
                pass
            self.timer_job = None

    def reset_timer_for_current(self):
        if not self.speed_on.get():
            self._stop_timer()
            self.timer_label.config(text="")
            return
        self._stop_timer()
        self.time_left = int(self.seconds_per_q.get())
        self._tick()

    def _tick(self):
        if not self.speed_on.get():
            self.timer_label.config(text="")
            self.timer_job = None
            return

        self.timer_label.config(text=f"Time left: {self.time_left}s")
        if self.time_left <= 0:
            self.on_timeout()
            return

        self.time_left -= 1
        self.timer_job = self.root.after(1000, self._tick)

    def on_timeout(self):
        self._stop_timer()

        if self.revealed:
            self.new_question()
            return

        self.total += 1
        self.streak = 0
        self.feedback.config(text=f"Time's up — Answer: {self.current_answer}")
        if self.sound_on.get():
            play_fail(self.root)
        self._refresh_score()

        if self.hardcore_on.get():
            self.revealed = True
            return

        self.revealed = True

    # -------------------------
    # Question flow
    # -------------------------
    def new_question(self):
        self._stop_timer()
        self.entry.delete(0, tk.END)
        self.entry.focus_set()
        self.feedback.config(text="")
        self.revealed = False

        if not self.ramp_on.get():
            self.current_bits = int(self.base_bits.get())

        bits = clamp_bits(self.current_bits)
        self.current_bits = bits  # ensure legal value

        mode = self.mode.get()

        if mode in CONV_MODES:
            prompt, ans, hint = make_conversion_question(mode, bits)
        else:
            prompt, ans, hint = make_mask_question(mode, bits)

        self.current_answer = ans
        self.q_label.config(text=prompt)
        self.hint_label.config(text=hint)

        self._refresh_score()

        if self.speed_on.get():
            self.time_left = int(self.seconds_per_q.get())
            self._tick()
        else:
            self.timer_label.config(text="")

    def _normalize_input(self, s: str) -> str:
        s = s.strip()
        if self.mode.get() == "Bin → Hex":
            s = s.lower()
            if not s.startswith("0x"):
                s = "0x" + s
        return s

    def on_enter(self, event=None):
        text = self.entry.get().strip()

        # Hardcore: empty Enter does nothing
        if self.hardcore_on.get() and text == "":
            return

        # If already revealed, Enter moves next
        if self.revealed:
            self.new_question()
            return

        # Non-hardcore: empty Enter reveals
        if (not self.hardcore_on.get()) and text == "":
            self._stop_timer()
            self.feedback.config(text=f"Answer: {self.current_answer}")
            self.revealed = True
            return

        # Check answer
        self._stop_timer()
        user = self._normalize_input(text)
        ok = (user.lower() == self.current_answer.lower())

        self.total += 1
        if ok:
            self.correct += 1
            self.streak += 1
            self.best_streak = max(self.best_streak, self.streak)
            self.correct_since_ramp += 1
            self._apply_ramp_if_needed()
            self.feedback.config(text="Correct")
            if self.sound_on.get():
                play_success(self.root)
        else:
            self.streak = 0
            self.feedback.config(text=f"Wrong — Answer: {self.current_answer}")
            if self.sound_on.get():
                play_fail(self.root)

        self._refresh_score()

        if self.hardcore_on.get():
            if not ok:
                self.revealed = True
                return
            self.new_question()
        else:
            self.revealed = True

if __name__ == "__main__":
    root = tk.Tk()
    apply_magic_theme(root)
    app = App(root)
    root.mainloop()