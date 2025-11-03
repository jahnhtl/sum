#include <Arduino.h>

#define MAX_NUMBERS 20

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
}

void loop() {
  // put your main code here, to run repeatedly:
  int count = 0;
  int sum = 0;
  int number;

  Serial.println("\n===== Sum Calculation =====");

  while(count < MAX_NUMBERS)
  {
    delay(1); // without delay flushing will not work properly - data might not have arrived completely
    while(Serial.available()) Serial.read(); // flush serial buffer

    Serial.print("Input number: ");

    while(!Serial.available()) {
      // wait for user input
    }

    number = Serial.parseInt();

    if(number == 0)
    {
      break;
    }

    sum = sum + number;
    count++;
  }

  if (count >= MAX_NUMBERS)
  {
    Serial.println("Maximum numbers reached!");
  }

  Serial.print("\nSumme = ");
  Serial.println(sum);

  // wait before strating new calculation
  delay(2000);

}
