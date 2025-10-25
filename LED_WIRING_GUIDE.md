# Arduino UNO R4 WiFi - LED Wiring Guide

## Quick Reference: LED Pin Connections

### Recommended Digital Pins for LEDs
You can connect LEDs to any of these digital pins:
- **D2** through **D13** - General purpose digital I/O pins
- **D0 and D1** - Can be used but avoid if using Serial communication

### Basic Single LED Connection

```
LED Pin Connections:
┌─────────────────┐
│  Arduino R4     │
│                 │
│  Digital Pin  ──┼──→ [LED Anode (+)] ──→ [470Ω Resistor] ──→ GND
│  (e.g., D9)     │
│                 │
│  GND  ──────────┼──→ Common Ground
└─────────────────┘
```

### Example: 3 LED Setup

**Recommended Pin Assignment:**
- LED 1 (Red): **Pin D9** → 470Ω resistor → LED (+) → GND
- LED 2 (Green): **Pin D10** → 470Ω resistor → LED (+) → GND
- LED 3 (Blue): **Pin D11** → 470Ω resistor → LED (+) → GND

## Important Specifications for UNO R4 WiFi

### ⚠️ Current Limitations (Critical!)
- **Maximum current per pin: 8 mA** (much lower than older Arduino boards!)
- The R4 can only handle ~40% of the current compared to the R3
- **Minimum resistor value: 470 Ω** (do NOT use less than this!)
- Using a 220 Ω resistor (common with older Arduinos) will draw ~12 mA and **EXCEED** the safe limit

### Power Pins Available
- **5V** - Regulated 5V output (can power external circuits)
- **3.3V** - Regulated 3.3V output
- **GND** - Ground (multiple pins available)
- **Vin** - Input voltage (7-12V recommended)

## Detailed Wiring Instructions

### Materials Needed
- Arduino UNO R4 WiFi
- LEDs (any color)
- 470Ω or 1kΩ resistors (one per LED)
- Breadboard
- Jumper wires

### Step-by-Step Wiring

1. **Insert LED into breadboard**
   - Longer leg (anode, +) goes to one row
   - Shorter leg (cathode, -) goes to another row

2. **Connect resistor**
   - One end to the same row as LED anode (+)
   - Other end to an empty row

3. **Connect to Arduino**
   - Jumper wire from digital pin (e.g., D9) to the resistor row
   - Jumper wire from LED cathode (-) to Arduino GND

4. **Repeat for additional LEDs**
   - Use different digital pins for each LED
   - Each LED needs its own resistor

### Resistor Value Calculation

For safe operation with 5V logic:

```
Voltage drop across LED (typical red): ~2V
Arduino output voltage: 5V
Desired current (safe): <8 mA

Resistor = (5V - 2V) / 0.008A = 375Ω minimum

Use standard 470Ω or 1kΩ for safety margin
```

**Brightness vs. Resistor Value:**
- 470Ω → ~6.4 mA → Brighter (safe maximum)
- 1kΩ → ~3 mA → Dimmer but very safe
- 2.2kΩ → ~1.4 mA → Dim but minimal power draw

## Pin Layout Reference

### Digital I/O Pins (14 total)
```
Top of board:
D0  (TX)  - UART Transmit, avoid if using Serial
D1  (RX)  - UART Receive, avoid if using Serial
D2  - Digital I/O (PWM capable)
D3  - Digital I/O (PWM capable)
D4  - Digital I/O
D5  - Digital I/O (PWM capable)
D6  - Digital I/O (PWM capable)
D7  - Digital I/O
D8  - Digital I/O
D9  - Digital I/O (PWM capable)
D10 - Digital I/O (PWM capable) / SPI SS
D11 - Digital I/O (PWM capable) / SPI MOSI
D12 - Digital I/O / SPI MISO
D13 - Digital I/O / SPI SCK + Built-in LED
```

### PWM Capable Pins
If you want to control LED brightness (dimming), use these PWM pins:
- D2, D3, D5, D6, D9, D10, D11

## Example for MQTT-Controlled LEDs

### Suggested Pin Assignment
For an MQTT-controlled LED project, here's a recommended setup:

| LED Purpose | Pin | Color Suggestion |
|-------------|-----|------------------|
| Status LED | D9 | Green |
| Error/Alert LED | D10 | Red |
| Activity LED | D11 | Yellow/Blue |
| Custom 1 | D6 | Any |
| Custom 2 | D5 | Any |

All with 470Ω resistors to GND.

## Common Ground Setup

All LEDs can share a common ground rail on your breadboard:

```
Arduino GND → Breadboard Ground Rail
              ↑
              ├── LED 1 Cathode (-)
              ├── LED 2 Cathode (-)
              ├── LED 3 Cathode (-)
              └── LED 4 Cathode (-)
```

## Troubleshooting

### LED doesn't light up
- Check polarity (long leg = +, short leg = -)
- Verify pin is set to OUTPUT in code
- Check resistor connections
- Test with digitalWrite(pin, HIGH)

### LED is very dim
- Resistor value might be too high
- Try 470Ω instead of 1kΩ
- Check if LED is damaged

### LED burns out quickly
- ⚠️ Resistor value is too low!
- Must use at least 470Ω
- Check you're using 5V logic, not higher voltage

## Next Steps

See the example Arduino sketch in `unor4-mqtt-leds.ino` for code to control these LEDs via MQTT.
