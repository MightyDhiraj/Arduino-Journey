#include "pitches.h"

#define BUZZER_PIN 9
#define REST 0

// Sargam (in C major / Bilawal: Sa Re Ga Ma Pa Dha Ni Sa')
int melody[] = {
  // Ascending: Sa Re Ga Ma Pa Dha Ni Sa'
  NOTE_C4, NOTE_D4, NOTE_E4, NOTE_F4, NOTE_G4, NOTE_A4, NOTE_B4, NOTE_C5,
  REST,

  // Descending: Sa' Ni Dha Pa Ma Ga Re Sa
  NOTE_C5, NOTE_B4, NOTE_A4, NOTE_G4, NOTE_F4, NOTE_E4, NOTE_D4, NOTE_C4,
  REST,

  // Short alankar / grouping practice (Sa-Re-Ga, Re-Ga-Ma, Ga-Ma-Pa, Ma-Pa-Dha, Pa-Dha-Ni, Dha-Ni-Sa')
  NOTE_C4, NOTE_D4, NOTE_E4,
  NOTE_D4, NOTE_E4, NOTE_F4,
  NOTE_E4, NOTE_F4, NOTE_G4,
  NOTE_F4, NOTE_G4, NOTE_A4,
  NOTE_G4, NOTE_A4, NOTE_B4,
  NOTE_A4, NOTE_B4, NOTE_C5,
  NOTE_C5
};

int durations[] = {
  // Ascending
  4, 4, 4, 4, 4, 4, 4, 2,
  4,

  // Descending
  4, 4, 4, 4, 4, 4, 4, 2,
  4,

  // Alankar groupings
  8, 8, 4,
  8, 8, 4,
  8, 8, 4,
  8, 8, 4,
  8, 8, 4,
  8, 8, 8,
  2
};

void setup() {
  pinMode(BUZZER_PIN, OUTPUT);
}

void loop() {
  int size = sizeof(melody) / sizeof(melody[0]);

  for (int note = 0; note < size; note++) {
    int duration = 1000 / durations[note];

    if (melody[note] != REST) {
      tone(BUZZER_PIN, melody[note], duration);
    }

    int pauseBetweenNotes = duration * 1.25;
    delay(pauseBetweenNotes);

    noTone(BUZZER_PIN);
  }

  delay(1500);
}