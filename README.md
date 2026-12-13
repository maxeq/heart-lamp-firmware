# Heart Lamp firmware

![Sound-reactive heart lamp](docs/lamp.jpg)

Firmware for a 3D-printed, double-sided LED heart lamp that reacts to claps and music. 100 WS2812B LEDs, a Seeed Studio XIAO ESP32-S3 Sense, no app and no cloud: the lamp creates its own Wi-Fi network and serves a control page.

- **3D model and print files: [MakerWorld](https://makerworld.com/en/models/3814163-sound-reactive-heart-lamp-magnetic-faces-esp32)** (Bambu Studio project, 6 plates, PETG)
- Assembly guide: [docs/ASSEMBLY_GUIDE.pdf](docs/ASSEMBLY_GUIDE.pdf)
- The sketch is in [`heart_lamp/`](heart_lamp/)

Board: Seeed Studio XIAO ESP32-S3 **Sense** (the microphone is on the Sense top board).

## What you need

- Arduino IDE 2.x (or arduino-cli)
- ESP32 board package by Espressif ("esp32"), version 3.0 or newer, board **XIAO_ESP32S3**
- Library **Adafruit NeoPixel**

## Before flashing

Open `heart_lamp/heart_lamp.ino` and change the Wi-Fi password of the lamp:

    #define AP_NAME   "Heart Lamp"
    #define AP_PASS   "heartlamp"     // CHANGE THIS, at least 8 characters

`AP_NAME` is the name of the Wi-Fi network the lamp creates. Anyone who knows the password can control the lamp, so do not keep the default.

## Flashing

1. Connect the XIAO to the computer with a USB-C data cable.
2. In Arduino IDE choose the board **XIAO_ESP32S3** and the port.
3. Open `heart_lamp/heart_lamp.ino` and press Upload. `page.h` must stay in the same folder.

With arduino-cli:

    arduino-cli compile --fqbn esp32:esp32:XIAO_ESP32S3 heart_lamp
    arduino-cli upload -p <port> --fqbn esp32:esp32:XIAO_ESP32S3 heart_lamp

## Wiring

- Pin **D0** → 330 Ω resistor → **DIN** of the LED strip
- Strip **+5V** and **GND** to the 5 V and GND of the board
- 1000 µF capacitor (470 µF also works) between +5V and GND at the start of the strip
- 100 LEDs (WS2812B, 5 V). The firmware limits the strip current to 1 A.

## First start

1. Power the lamp over USB.
2. On your phone join the Wi-Fi network **Heart Lamp** with the password you set.
3. The control page opens. If it does not, open `http://192.168.4.1` in the browser.

On the page you can paint single LEDs, choose effects and themes, set speed and brightness, type a text, and save pictures to slots. Settings are stored on the board.

## Control page

![Control page](docs/app/control_page.jpg)

The lamp creates its own Wi-Fi network and serves this page; no app and no internet are needed.

| Tab | What you can do |
|---|---|
| **Paint** | Tap single LEDs to paint them, on side A or side B. 12 colours plus a colour picker, *Fill all*, *Surprise me*. |
| **Themes** | One tap palettes: moods (Lavender, Sunset, Fire, Ocean…) and national flags. |
| **Effects** | 32 effects: Steady, Breathe, Heartbeat, Tunnel, 3D tunnel, Aurora, Candle, Confetti, Clock, Smiley and more. Music effects (Music, Equalizer, Pulse, Spectrum, Zigzag ♫) follow the sound. *Text* scrolls your own words letter by letter. |
| **Saved** | Save the current picture to one of 8 slots and load it back. |

Two sliders at the bottom set brightness and speed. The power button switches the lamp on and off. Everything is stored on the board and survives power-off.

| Paint | Themes | Effects | Saved |
|---|---|---|---|
| ![](docs/app/app_paint.png) | ![](docs/app/app_themes.png) | ![](docs/app/app_effects.png) | ![](docs/app/app_saved.png) |

## Claps

| Claps | Action |
|---|---|
| 2 | Lamp on or off |
| 3 | Next effect |
| 4 | Music mode, and back |

In music mode, three claps switch between the music effects. Claps are ignored for the first few seconds after power-on. The lamp reacts about a second after the last clap. Sensitivity and the microphone switch are on the control page. Sound is processed on the board; it is not stored or sent anywhere.

## Files

- `heart_lamp.ino` — the firmware
- `page.h` — the control page and LED coordinates, generated
- `page.html`, `layout.json`, `gen_page.py` — sources of `page.h`. To change the page, edit `page.html` and run `python3 gen_page.py` inside `heart_lamp/`.

## License

CC BY-NC-SA 4.0: free for personal, non-commercial use with credit; modified versions under the same license. Commercial use needs permission from the author. See [LICENSE.md](LICENSE.md).
