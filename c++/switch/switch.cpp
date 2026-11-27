/*
  COSTRUTTO SWITCH (in C++)

  Lo "switch" è un'alternativa più ordinata a una lunga catena di "if ... else if"
  quando devi confrontare UNA sola variabile (o espressione) con tanti valori
  precisi (di solito numeri interi o caratteri singoli 'a', 'b', ecc.).

  Esempio mentale: hai un telecomando o un distributore automatico.
  Premi un tasto (un valore preciso):
  - se premi 1 -> esce acqua
  - se premi 2 -> esce caffè
  - se premi 3 -> esce tè
  - se premi un altro tasto non previsto -> "scelta non valida" ("default").

  Regole fondamentali:
  - "case valore:": indica il caso da controllare (funziona con valori esatti,
    non con disuguaglianze tipo < o >).
  - "break;": fa uscire dallo switch appena eseguito il caso giusto.
    Se lo dimentichi, il programma continua a eseguire anche i "case" sotto
    (fenomeno detto "fall-through").
  - "default:": è l'equivalente dell'"else" finale, scatta se nessun "case"
    corrisponde.
*/

// --- SCHEMA GENERALE ---

switch (variabile_o_espressione) {
    case valore1:
        // istruzioni se variabile == valore1
        break;

    case valore2:
        // istruzioni se variabile == valore2
        break;

    default:
        // istruzioni se nessun case corrisponde
        break;
}

// --- ESEMPIO PRATICO (C++) ---

#include <iostream>
using namespace std;

int main() {
    int scelta;

    cout << "Menu:\n";
    cout << "1 - Biglietto intero\n";
    cout << "2 - Biglietto ridotto\n";
    cout << "3 - Abbonamento\n";
    cout << "Inserisci la tua scelta: ";
    cin >> scelta;

    switch (scelta) {
        case 1:
            cout << "Hai scelto il biglietto intero (10 euro)." << endl;
            break;

        case 2:
            cout << "Hai scelto il biglietto ridotto (6 euro)." << endl;
            break;

        case 3:
            cout << "Hai scelto l'abbonamento (45 euro)." << endl;
            break;

        default:
            cout << "Scelta non valida!" << endl;
            break;
    }

    return 0;
}