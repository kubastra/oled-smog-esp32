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
    display.begin(i2c_Address, true);/*
    
    display.drawPixel(10, 10, SH110X_WHITE);
    display.display();*/
  }

  int x = 0;
  bool flaga = false;
  float pm_value = 2.6;

  void loop() {
    display.clearDisplay();
    display.setTextSize(2);
    display.setTextColor(SH110X_WHITE);
    display.setCursor(0, 0);
    display.print("PM: ");
    display.setCursor(48, 0);
    display.print(pm_value);
    display.display();

    /*display.display();
    display.clearDisplay();
    if(!flaga){
      display.fillCircle(x, 15, 10, SH110X_WHITE);
      x+=2;
    }else{
      display.fillCircle(x, 15, 10, SH110X_WHITE);
      x-=2;
    }
    if(x >= 128 - 1 - 10){
      flaga = true;
    }else if(x<=10){
      flaga = false;
    }

    delay(40);
  */
    
  }
