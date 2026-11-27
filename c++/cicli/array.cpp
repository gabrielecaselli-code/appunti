/*
  COS'È UN ARRAY (in C++)

  Un array è una struttura che può contenere più dati dello stesso tipo
  contemporaneamente, disposti in caselle numerate (indici).
  Il tipo di dato (es. int, double, char, string) si sceglie in base a cosa
  devo salvare (per i tipi di variabili vedi il file dedicato).

  Esempio:
  int array[50];
  Crea 50 caselle per numeri interi, numerate da 0 a 49
  (in C++ si conta sempre da 0, quindi 50 elementi vanno da 0 a 49).

  1) RIEMPIMENTO DA TASTIERA (con ciclo for):
     Uso una variabile contatore "i" che parte da 0 e arriva a 49 (< 50).
     A ogni giro chiedo un numero e lo salvo nella casella "i".

  for (int i = 0; i < 50; i++) {
      cout << "Inserisci un numero: ";
      cin >> array[i];
  }

  2) INIZIALIZZAZIONE DIRETTA (valori già noti / fissi):
     Posso inserire i valori subito tra parentesi graffe {}.
     Nota: se metti meno valori della dimensione, il resto viene riempito con 0
     (per gli int); se non scrivi la dimensione, il C++ la deduce dai valori.

  // Esempio con valori già pronti (qui con 5 valori per chiarezza, ma vale per N elementi):
  int numeri[5] = {10, 20, 30, 40, 50};

  // Esempio con dimensione 50: se scrivi meno di 50 valori, i restanti diventano 0
  int array_inizializzato[50] = {1, 2, 3};
*/

// --- ESEMPIO PRATICO COMPLETO ---

// Dichiarazione di un array di 5 elementi interi (indici da 0 a 4)
int valori[5];

// Lettura dei 5 valori inseriti dall'utente
for (int i = 0; i < 5; i++) {
    cout << "Inserisci il valore in posizione " << i << ": ";
    cin >> valori[i];
}

// Stampa a schermo dei valori salvati
for (int i = 0; i < 5; i++) {
    cout << "valori[" << i << "] = " << valori[i] << endl;
}