#define MQ135_PIN A0 // Connect MQ135 analog output to A0

void setup() {
    Serial.begin(9600);
    pinMode(MQ135_PIN, INPUT);
}

void loop() {
    int gasValue = analogRead(MQ135_PIN); // Read analog value (0–1023)

    Serial.print("Gas Sensor Reading: ");
    Serial.println(gasValue);

    delay(1000); // Delay 1 second
}