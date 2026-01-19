// Samsung Washing Machine Song C (End-of-cycle melody)
// Passive buzzer connected to D3 and GND

const int buzzerPin = 3;

// Notes in Hz
#define NOTE_C4  262
#define NOTE_D4  294
#define NOTE_E4  330
#define NOTE_F4  349
#define NOTE_G4  392
#define NOTE_A4  440
#define NOTE_B4  494
#define NOTE_C5  523
#define NOTE_D5  587
#define NOTE_E5  659
#define NOTE_F5  698
#define NOTE_G5  784
#define NOTE_A5  880
#define NOTE_B5  988
#define NOTE_C6 1047

int melody[] = {
  NOTE_C5, NOTE_G4, NOTE_E4, NOTE_G4,
  NOTE_C5, NOTE_G4, NOTE_E4, NOTE_G4,
  NOTE_C5, NOTE_E5, NOTE_G5, NOTE_C6,
  NOTE_B5, NOTE_A5, NOTE_G5, NOTE_E5
};

// Note durations (4 = quarter note, 8 = eighth note)
int durations[] = {
  8, 8, 8, 8,
  8, 8, 8, 8,
  4, 8, 8, 4,
  8, 8, 8, 4
};

void setup() {}

void loop() {
  int notes = sizeof(melody) / sizeof(melody[0]);

  for (int i = 0; i < notes; i++) {
    int duration = 1000 / durations[i];
    tone(buzzerPin, melody[i], duration);
    delay(duration * 1.3);
    noTone(buzzerPin);
  }

  delay(3000); // Wait before repeating
}