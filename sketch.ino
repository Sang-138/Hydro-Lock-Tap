const int trigPin = 9;
const int echoPin = 10;
const int solenoidRelayPin = 7;  


const long NO_BUCKET_DIST = 50;   
const long BUCKET_EMPTY_MIN = 30;  
const long TARGET_FULL_DIST = 12;  


enum SystemState {
  NO_BUCKET,
  FILLING,
  LOCKED_SHUT 
};

SystemState currentState = LOCKED_SHUT;

void setup() {
  Serial.begin(9600);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(solenoidRelayPin, OUTPUT);

  
  digitalWrite(solenoidRelayPin, LOW);

 
  long initialDist = getDistance();
  if (initialDist > NO_BUCKET_DIST) {
    currentState = NO_BUCKET;
  } else {
    
    currentState = LOCKED_SHUT;
  }

  Serial.println("Smart-Tap Autonomous System Initialized.");
}

void loop() {
  long distance = getDistance();

  switch (currentState) {
    case NO_BUCKET:
      digitalWrite(solenoidRelayPin, LOW);
      // Detect fresh placement of an empty bucket
      if (distance <= NO_BUCKET_DIST && distance >= BUCKET_EMPTY_MIN) {
        currentState = FILLING;
        Serial.println(">> New empty bucket detected! Opening valve...");
      }
      break;

    case FILLING:
      digitalWrite(solenoidRelayPin, HIGH); 
     
      if (distance <= TARGET_FULL_DIST) {
        digitalWrite(solenoidRelayPin, LOW);
        currentState = LOCKED_SHUT;
        Serial.println(">> Bucket FULL! Valve locked shut.");
      } else if (distance > NO_BUCKET_DIST) {
        digitalWrite(solenoidRelayPin, LOW);
        currentState = NO_BUCKET;
        Serial.println(">> Bucket removed mid-fill! Valve locked shut.");
      }
      break;

    case LOCKED_SHUT:
      digitalWrite(solenoidRelayPin, LOW); 
     
      if (distance > NO_BUCKET_DIST) {
        currentState = NO_BUCKET;
        Serial.println(">> Area clear. Ready for next bucket.");
      }
      break;
  }

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.print(" cm | Valve: ");
  Serial.println(digitalRead(solenoidRelayPin) == HIGH ? "OPEN (FLOWING)" : "CLOSED (LOCKED)");

  delay(400);
}

long getDistance() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  long duration = pulseIn(echoPin, HIGH);
  return duration * 0.034 / 2;
}