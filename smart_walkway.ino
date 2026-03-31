// กำหนดพิน
int leds[] = {2, 3, 4, 5, 6}; 
int sensorPin = 7;

void setup() {
  for (int i = 0; i < 5; i++) {
    pinMode(leds[i], OUTPUT); 
  }
  pinMode(sensorPin, INPUT);
}

void loop() {
  // อ่านค่าจากเซนเซอร์ IR 
  // ปกติถ้าเจอวัตถุ ค่าจะเป็น LOW (0)
  if (digitalRead(sensorPin) == LOW) { 
    
    // ไฟติดไล่ระดับขึ้น
    for (int i = 0; i < 5; i++) {
      digitalWrite(leds[i], HIGH);
      delay(300); // ปรับความเร็วการติดตรงนี้ (มิลลิวินาที)
    }
    
    delay(5000); // เปิดแช่ไว้ 5 วินาทีให้คนเดินเสร็จ
    
    // ไฟดับไล่ระดับลง
    for (int i = 0; i < 5; i++) {
      digitalWrite(leds[i], LOW);
      delay(300);
    }
  }
}
