// === CONFIGURACIÓN GENERAL ===

// Pines
const int LED_ROJO = 13;
const int LED_VERDE = 12;
const int BUZZER = 11;

// Tiempos
const int TIEMPO_ROJO = 1000; // 1 segundo
const int TIEMPO_VERDE = 1000; // 1 segundo

// === NOTAS MUSICALES ===
int c=261; 
int d=294;
int e=329;
int f=349;
int g=391;
int gS=415;
int a=440;
int aS=455;
int b=466;
int cH=523;
int cSH=554;
int dH=587;
int dSH=622;
int eH=659;
int fH=698;
int fSH=740;
int gH=783;
int gSH=830;
int aH=880;

void setup() {
  pinMode(LED_ROJO, OUTPUT);
  pinMode(LED_VERDE, OUTPUT);
  pinMode(BUZZER, OUTPUT);

  digitalWrite(LED_ROJO, LOW);
  digitalWrite(LED_VERDE, LOW);
}

void loop() {
  // === SECUENCIA DE LUCES ===
  digitalWrite(LED_VERDE, HIGH); // Enciende LED verde
  digitalWrite(LED_ROJO, LOW);
  delay(TIEMPO_VERDE);

  digitalWrite(LED_VERDE, LOW);  // Apaga verde
  digitalWrite(LED_ROJO, HIGH);  // Enciende rojo
  tone(BUZZER, 800, 800);        // Pequeño pitido de aviso
  delay(TIEMPO_ROJO);
  noTone(BUZZER);
  digitalWrite(LED_ROJO, LOW);   // Apaga rojo

  delay(500); // pequeña pausa antes de la melodía

  // === MELODÍA ===
  reproducirMelodia();

  // Espera antes de repetir todo
  delay(2000);
}

// === FUNCIÓN PARA REPRODUCIR LA MELODÍA ===
void reproducirMelodia() {
  tone(BUZZER, a, 500);
  delay(550);
  tone(BUZZER, a, 500);
  delay(550);     
  tone(BUZZER, a, 500); 
  delay(550);
  tone(BUZZER, f, 350);  
  delay(400);
  tone(BUZZER, cH, 150);
  delay(200); 
  
  tone(BUZZER, a, 500);
  delay(550);
  tone(BUZZER, f, 350);
  delay(400);
  tone(BUZZER, cH, 150);
  delay(200);
  tone(BUZZER, a, 1000);   
  delay(1050);
 
  tone(BUZZER, eH, 500);
  delay(550);
  tone(BUZZER, eH, 500);
  delay(550);
  tone(BUZZER, eH, 500); 
  delay(550);   
  tone(BUZZER, fH, 350);
  delay(400); 
  tone(BUZZER, cH, 150);
  delay(200);
  
  tone(BUZZER, gS, 500);
  delay(550);
  tone(BUZZER, f, 350);
  delay(400);
  tone(BUZZER, cH, 150);
  delay(200);
  tone(BUZZER, a, 1000);
  delay(1050);

  // (Puedes seguir con las demás notas si deseas toda la melodía completa)
}
