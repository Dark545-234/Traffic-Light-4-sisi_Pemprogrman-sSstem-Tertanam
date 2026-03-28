// Pin konfigurasi
int hijau1 = 11, kuning1 = 12, merah1 = 13;   
int hijau2 = 8, kuning2 = 9, merah2 = 10;   
int hijau3 = 5, kuning3 = 6, merah3 = 7; 
int hijau4 = 2, kuning4 = 3, merah4 = 4;

void setup() {
  for (int i = 2; i <= 13; i++) {
    pinMode(i, OUTPUT);
  }
}

void loop() {

  // =========================
  // 1. UTARA
  // =========================
  semuaMerah();
  digitalWrite(merah1, LOW);   // MATIKAN merah jalur ini
  digitalWrite(hijau1, HIGH);  // HIJAU nyala
  delay(5000);

  digitalWrite(hijau1, LOW);
  digitalWrite(kuning1, HIGH);
  delay(2000);
  digitalWrite(kuning1, LOW);

  semuaMerah();
  delay(1000);

  // =========================
  // 2. TIMUR
  // =========================
  semuaMerah();
  digitalWrite(merah2, LOW);
  digitalWrite(hijau2, HIGH);
  delay(5000);

  digitalWrite(hijau2, LOW);
  digitalWrite(kuning2, HIGH);
  delay(2000);
  digitalWrite(kuning2, LOW);

  semuaMerah();
  delay(1000);

  // =========================
  // 3. SELATAN
  // =========================
  semuaMerah();
  digitalWrite(merah3, LOW);
  digitalWrite(hijau3, HIGH);
  delay(5000);

  digitalWrite(hijau3, LOW);
  digitalWrite(kuning3, HIGH);
  delay(2000);
  digitalWrite(kuning3, LOW);

  semuaMerah();
  delay(1000);

  // =========================
  // 4. BARAT
  // =========================
  semuaMerah();
  digitalWrite(merah4, LOW);
  digitalWrite(hijau4, HIGH);
  delay(5000);

  digitalWrite(hijau4, LOW);
  digitalWrite(kuning4, HIGH);
  delay(2000);
  digitalWrite(kuning4, LOW);

  semuaMerah();
  delay(1000);
}


// =========================
// FUNGSI
// =========================

void semuaMerah() {
  digitalWrite(merah1, HIGH);
  digitalWrite(merah2, HIGH);
  digitalWrite(merah3, HIGH);
  digitalWrite(merah4, HIGH);

  digitalWrite(kuning1, LOW); digitalWrite(hijau1, LOW);
  digitalWrite(kuning2, LOW); digitalWrite(hijau2, LOW);
  digitalWrite(kuning3, LOW); digitalWrite(hijau3, LOW);
  digitalWrite(kuning4, LOW); digitalWrite(hijau4, LOW);
}
