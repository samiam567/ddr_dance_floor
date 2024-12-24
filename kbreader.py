import serial
#from pynput.keyboard import Controller, Key
from pynput.mouse import Controller, Button
import datetime
import time

# Serial port configuration
serial_port = 'COM4'  # Replace with the correct port for your Arduino
baud_rate = 9600

# Keypress configuration
key_to_press = Button.left  # Simulate pressing the spacebar

# Initialize serial connection and keyboard controller
ser = serial.Serial(serial_port, baud_rate)
keyboard = Controller()

print("Listening for signals from Arduino...")

try:
    while True:
        if ser.in_waiting > 0:
            message = ser.readline().decode('utf-8').strip()
            if "Rising edge detected" in message:
                print("Rising edge detected: Simulating keypress", datetime.datetime.now())
                keyboard.press(key_to_press)
                time.sleep(0.2)
                keyboard.release(key_to_press)
except KeyboardInterrupt:
    print("\nExiting program.")
finally:
    ser.close()
