# Arduino UNO R4 WiFi - MQTT LED Control

Control LEDs on your Arduino UNO R4 WiFi board via MQTT messages.

## Hardware Requirements

- Arduino UNO R4 WiFi board
- LEDs (3x recommended: Red, Green, Blue)
- 470Ω resistors (one per LED) - **Important: Do not use lower values!**
- Breadboard
- Jumper wires

## Quick Start - LED Wiring

### Recommended Setup (3 LEDs)

**Pin Connections:**
- **LED 1 (Status/Green)**: Digital Pin 9 → 470Ω resistor → LED (+) → GND
- **LED 2 (Error/Red)**: Digital Pin 10 → 470Ω resistor → LED (+) → GND
- **LED 3 (Activity/Blue)**: Digital Pin 11 → 470Ω resistor → LED (+) → GND

### Visual Diagram

```
Arduino UNO R4 WiFi
┌─────────────────────┐
│                     │
│  D9  ───────────────┼──→ [470Ω] ──→ LED 1 (+→-) ──┐
│  D10 ───────────────┼──→ [470Ω] ──→ LED 2 (+→-) ──┼──→ GND
│  D11 ───────────────┼──→ [470Ω] ──→ LED 3 (+→-) ──┘
│                     │
│  GND ───────────────┼──→ Common Ground
└─────────────────────┘
```

**Important:** The Arduino UNO R4 WiFi can only handle **8 mA per pin** (much less than older boards). Always use **at least 470Ω resistors** to stay within safe current limits.

## Documentation

- **[LED Wiring Guide](LED_WIRING_GUIDE.md)** - Detailed wiring instructions, pin specifications, and troubleshooting
- **[Arduino Sketch](unor4-mqtt-leds.ino)** - Example code with LED control functions

## Getting Started

1. **Wire your LEDs** following the diagram above or see [LED_WIRING_GUIDE.md](LED_WIRING_GUIDE.md) for detailed instructions
2. **Upload the sketch** (`unor4-mqtt-leds.ino`) to your Arduino UNO R4 WiFi
3. **Test the LEDs** - The sketch includes an automatic test sequence on startup
4. **Add MQTT functionality** (coming soon)

## Current Features

- ✅ LED pin definitions and control functions
- ✅ Startup test sequence to verify all LEDs
- ✅ Helper functions for LED control (on/off/toggle)
- ✅ PWM brightness control support
- ⏳ MQTT connectivity (planned)
- ⏳ WiFi configuration (planned)

## File Structure

```
unor4-mqtt-leds/
├── README.md              # This file
├── LED_WIRING_GUIDE.md    # Detailed wiring instructions
└── unor4-mqtt-leds.ino    # Arduino sketch
```

## Safety Notes

⚠️ **Critical for Arduino UNO R4 WiFi:**
- Maximum 8 mA per digital pin
- Use at least 470Ω resistors (never use 220Ω resistors common with older Arduinos!)
- Using lower resistor values can damage your board

## License

This project is open source and available for educational and personal use.
