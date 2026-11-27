/*
  SWITCH IN PAROLE SEMPLICI (C++)

  Immagina un ascensore: premi un pulsante e vai a quel piano.
  "switch" fa la stessa cosa: guarda una variabile e controlla a quale
  valore preciso corrisponde (es. 1, 2, 3 oppure una lettera).

  È come scrivere tanti "if ... else if", ma più ordinato quando controlli
  valori esatti.

  - "case": è il singolo pulsante / valore possibile.
  - "break": serve per fermarsi lì e uscire dallo switch (senza "break"
    continua a scendere anche nei casi sotto).
  - "default": è quello che succede se premi un tasto che non esiste
    (come l'"else" finale).
*/

// --- ESEMPIO SEMPLICE ---

int piano;
cout << "Che piano vuoi? (1, 2 o 3): ";
cin >> piano;

switch (piano) {
    case 1:
        cout << "Vai al primo piano";
        break;

    case 2:
        cout << "Vai al secondo piano";
        break;

    case 3:
        cout << "Vai al terzo piano";
        break;

    default:
        cout << "Piano non disponibile";
        break;
}