#include <SPI.h>
#include <MFRC522.h>

#define RST_PIN 9
#define SS_PIN 10
#define RELAY_PIN 7  // Relay connected to digital pin 7

MFRC522 rfid(SS_PIN, RST_PIN);

// Replace these with your actual RFID card UIDs (must be uppercase, no spaces)
const String allowedCards[] = {
  "B30463A3",// RFID Example 
};
const int numAllowedCards = sizeof(allowedCards) / sizeof(allowedCards[0]);

void setup() {
  Serial.begin(9600);
  SPI.begin();
  rfid.PCD_Init();

  pinMode(RELAY_PIN, OUTPUT);
  digitalWrite(RELAY_PIN, LOW);  // Relay off initially (adjust if your relay is active LOW)

  Serial.println("RFID Relay Lock System Initialized.");
}

void loop() {
  if (!rfid.PICC_IsNewCardPresent() || !rfid.PICC_ReadCardSerial()) {
    return;
  }

  String cardUID = getCardUID();
  Serial.print("Card UID: ");
  Serial.println(cardUID);

  if (isAuthorized(cardUID)) {
    unlockDoor();
  } else {
    Serial.println("Access Denied.");
  }

  rfid.PICC_HaltA();
  rfid.PCD_StopCrypto1();
}

String getCardUID() {
  String uid = "";
  for (byte i = 0; i < rfid.uid.size; i++) {
    if (rfid.uid.uidByte[i] < 0x10) {
      uid += "0";
    }
    uid += String(rfid.uid.uidByte[i], HEX);
  }
  uid.toUpperCase();  // Modifies in place
  return uid;
}

bool isAuthorized(String uid) {
  for (int i = 0; i < numAllowedCards; i++) {
    if (uid == allowedCards[i]) {
      return true;
    }
  }
  return false;
}

void unlockDoor() {
  Serial.println("Access Granted. Activating relay...");
  digitalWrite(RELAY_PIN, HIGH);  // Turn relay ON (adjust if relay is active LOW)
  delay(5000);                    // Keep door unlocked for 5 seconds
  digitalWrite(RELAY_PIN, LOW);   // Turn relay OFF
  Serial.println("Relay deactivated. Door locked.");
}
