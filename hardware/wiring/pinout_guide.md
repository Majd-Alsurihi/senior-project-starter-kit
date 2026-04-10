# Pinout Configuration

| Component | ESP32 Pin | Type | Notes |
|-----------|-----------|------|-------|
| DHT22     | GPIO 4    | I/O  | Pull-up resistor required |
| OLED SDA  | GPIO 21   | I2C  | Standard I2C |
| OLED SCL  | GPIO 22   | I2C  | Standard I2C |
| Relay     | GPIO 18   | OUT  | Controls main power |

**Important:** Ensure shared ground between the ESP32 and the external 12V power supply.
