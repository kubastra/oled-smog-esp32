  #include "Wire.h"
  #include <Adafruit_GFX.h>
  #include <Adafruit_SH110X.h>

  #define i2c_Address 0x3C
  #define SCREEN_WIDTH 128 // OLED display width, in pixels
  #define SCREEN_HEIGHT 64 // OLED display height, in pixels
  #define OLED_RESET -1   //   QT-PY / XIAO
  Adafruit_SH1106G display = Adafruit_SH1106G(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);


  void setup()   {
    Wire.begin(21, 22);
    Serial.begin(9600);
    display.begin(i2c_Address, true);
  }

  float pm_value = 2.5;
  float pm25 = 0.0;
  float pm10 = 0.0;

  void loop() {
    display.clearDisplay();
    display.setTextSize(1);
    display.setTextColor(SH110X_WHITE);
    display.setCursor(0, 0);
    display.print("PM2.5: ");
    display.print(pm25);
    display.println(" ug/m3");

    display.print("PM10: ");
    display.print(pm10);
    display.print(" ug/m3");

    display.display();
    delay(200);
  }
