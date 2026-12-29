from pynput.mouse import Controller, Button
from pynput.keyboard import Listener, KeyCode
import threading
import time

mouse = Controller()

clicking = False
running = True

CLICK_DELAY = 0.01  # seconds between clicks (adjust speed)

# Hotkeys
start_stop_key = KeyCode(char='s')   # press "s" to toggle clicking
exit_key = KeyCode(char='e')         # press "e" to exit

def clicker():
    global clicking
    while running:
        if clicking:
            mouse.click(Button.left, 1)
            time.sleep(CLICK_DELAY)
        else:
            time.sleep(0.1)

def on_press(key):
    global clicking, running
    if key == start_stop_key:
        clicking = not clicking
        print("Clicking:", clicking)
    elif key == exit_key:
        running = False
        return False  # stop listener

# Start clicking thread
thread = threading.Thread(target=clicker)
thread.start()

# Start keyboard listener
with Listener(on_press=on_press) as listener:
    listener.join()