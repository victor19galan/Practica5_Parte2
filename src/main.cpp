#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_AHTX0.h>

Adafruit_AHTX0 aht;

void setup()
{
    Serial.begin(115200);
    delay(1000);

    Wire.begin(20, 21);   // SDA, SCL
    delay(500);

    Serial.println("Inicializando sensor AHT...");

    if (!aht.begin(&Wire))
    {
        Serial.println("Error: sensor AHT no encontrado");
        while (true)
        {
            delay(1000);
        }
    }

    Serial.println("Sensor AHT detectado correctamente");
}

void loop()
{
    sensors_event_t humidity, temp;
    aht.getEvent(&humidity, &temp);

    Serial.print("Temperatura: ");
    Serial.print(temp.temperature);
    Serial.print(" C | Humedad: ");
    Serial.print(humidity.relative_humidity);
    Serial.println(" %");

    delay(2000);
}