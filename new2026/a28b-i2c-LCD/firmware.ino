#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define LCD_ADDRESS 0x27

#define LCD_COLUMNS 16
#define LCD_ROWS 2

#define OLED_UNUSED  // Original OLED removed

LiquidCrystal_I2C lcd(LCD_ADDRESS, LCD_COLUMNS, LCD_ROWS);

void setup() {
    Serial.begin(115200);

    Wire.begin(D4, D5);

    lcd.init();
    lcd.backlight();
    lcd.clear();

    lcd.setCursor(0, 0);
    lcd.print("XIAO ESP32-S3");

    lcd.setCursor(0, 1);
    lcd.print("LCD INITIALIZED");
}

void loop() {
}
