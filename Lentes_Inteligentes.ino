
#define TRIG 8
#define ECHO 9
#define BUZZER 10

long duracion;
int distancia;

void setup() {
  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);
  pinMode(BUZZER, OUTPUT);
}

void loop() {
  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG, LOW);

  duracion = pulseIn(ECHO, HIGH);
  distancia = duracion * 0.034 / 2;

  if (distancia <= 30 && distancia > 0) {
    int pausa = map(distancia, 2, 30, 50, 500);
    tone(BUZZER, 1000);
    delay(80);
    noTone(BUZZER);
    delay(pausa);
  } 
  else {
    noTone(BUZZER);
  }
}
