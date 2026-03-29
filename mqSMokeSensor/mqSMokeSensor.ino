
const int mqPin = A0;    // Pin Analog A0
const int buzzerPin = 9; // Pin Digital 9

// Threshold untuk Arduino (skala 0-1023)
// 300-400 biasanya batas udara mulai kotor
int threshold = 350; 

void setup() {
  Serial.begin(9600);
  

  
  pinMode(buzzerPin, OUTPUT);
  
  // Tunggu sensor stabil
  delay(2000);
}

void loop() {
  int analogValue = analogRead(mqPin);
  
  // Cetak ke Serial Monitor untuk cek angka
  Serial.print("Kadar Asap: ");
  Serial.println(analogValue);
  Serial.print("minimal: ");
  Serial.println(threshold);

  if (analogValue > threshold) {
    
    // Bunyi alarm putus-putus
    digitalWrite(buzzerPin, HIGH);
    delay(200);
    digitalWrite(buzzerPin, LOW);
    delay(200);
  } else {
    digitalWrite(buzzerPin, LOW);
  }

  delay(500);
}