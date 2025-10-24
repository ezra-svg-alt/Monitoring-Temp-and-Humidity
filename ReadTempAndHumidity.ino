#include <DHT11.h>
DHT11 dht11(33);
void setup() {
    Serial.begin(9600);
}

void loop() {
    int temperature = 0;
    int humidity = 0;
    int result = dht11.readTemperatureHumidity(temperature, humidity);

    if (result == 0) {
        Serial.print("Temperature: ");
        Serial.print(temperature);
        Serial.print(" °C\tHumidity: ");
        Serial.print(humidity);
        Serial.println(" %");

        if (humidity > 0 && humidity < 20) {
          Serial.println("Kondisi: LED Merah");
        } 
        else if (humidity >= 20 && humidity < 60) {
          Serial.println("Kondisi: LED Kuning");
        } 
        else if (humidity >= 60) {
          Serial.println("Kondisi: LED Hijau"); 
        }

    } else {
        Serial.println(DHT11::getErrorString(result));
    }
    Serial.println();
    delay(100); 
}