// Pins for spots
const int maxSpots = 6; // change this when spots added

const int spotPin1 = 2;
const int spotPin2 = 4;
const int spotPin3 = 6;
const int spotPin4 = 8;
const int spotPin5 = 10;
const int spotPin6 = 11;


int spots[maxSpots] = {
  spotPin1,
  spotPin2,
  spotPin3,
  spotPin4,
  spotPin5,
  spotPin6,
};

void setup() {
  Serial.begin(9600);

  for (int i = 0; i < maxSpots; ++i) {
    pinMode(spots[i], INPUT_PULLUP);
  }
}

void loop() {
  for (int i = 0; i < maxSpots; ++i) {
    // inverse to match typical on/off value
    bool switchState = !digitalRead(spots[i]);

    Serial.printf("spotPin%i %i\n", i+1, switchState);
    delay(10);
  }

  // int spotPin1State = digitalRead(spotPin1);
  // Serial.println(spotPin1State);
  // delay(50);
}
