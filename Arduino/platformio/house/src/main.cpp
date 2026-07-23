#include <Arduino.h>
#include <math.h>

float a1 = 40.97113258f;
float b1 = 0.0f;

float a2 = 0.07262517f;
float b2 = 21.27440671f;
float c2 = 0.0f;

int surface[5] = {10, 200, 50, 100, 150};

void setup() {
    pinMode(LED_BUILTIN, OUTPUT);
    Serial.begin(9600);

    for(int i = 0; i < 5; i++)
    {
        // float rent = surface[i]*a + b;
        float rent = surface[i]*surface[i]*a2 + b2*surface[i] + c2;
        // float rent = pow(surface[i], 6)*-8.36452438e-11 + pow(surface[i], 5)*1.27564634e-07 + pow(surface[i], 4)*-6.93744857e-05
        //                 + pow(surface[i], 3)*1.67799561e-02 + pow(surface[i], 2)*-1.74792959e+00 + surface[i]*1.01506686e+02 + 0.0f;
        Serial.print("Rent for ");
        Serial.print(surface[i]);
        Serial.print("m2: $");
        Serial.println(rent);
    }
}

void loop() {
    digitalWrite(LED_BUILTIN, HIGH);
    Serial.println("Blink");
    delay(1000);
    digitalWrite(LED_BUILTIN, LOW);
    delay(1000);
}