/*
  TIPI DI VARIABILI E "CONST" IN PAROLE SEMPLICI (C++)

  Immagina le variabili come scatole con un'etichetta: l'etichetta dice
  CHE TIPO di cosa puoi mettere dentro.

  1) int (integer = numero intero)
     Serve per numeri interi senza virgola, positivi o negativi.
     Esempio: età, numero di passeggeri, fermate.
     int fermate = 13;

  2) float e double (numeri con la virgola / decimali)
     Servono per numeri con la virgola (in C++ si usa il punto ".").
     - "float": numeri decimali con precisione normale (meno cifre esatte).
     - "double": numeri decimali con precisione più alta (più cifre esatte).
     Regola pratica: se non hai motivi particolari, per i decimali usa "double".
     double prezzo = 12.50;

  3) char (character = singolo carattere)
     Serve per UNA sola lettera, cifra o simbolo, scritto tra apici singoli ''.
     Attenzione: 'a' è un carattere, "a" (con doppie virgolette) è una stringa/testo.
     char iniziale = 'M';

  4) bool (boolean = vero o falso)
     Può avere SOLO due valori: "true" (vero) o "false" (falso).
     È comodissimo per domande o stati tipo: è acceso? è pieno? ha vinto?
     bool casaLibera = true;

  5) const (costante = valore fisso che non può cambiare)
     Non è un tipo di dato da solo, ma una parola che metti davanti a una
     variabile per bloccarla: una volta assegnato il valore, il programma
     non può più modificarlo (se provi a cambiarlo, dà errore di compilazione).
     Si usa per valori fissi, come limiti o tasse.
     const int MAX_PERSONE = 50;
*/

// --- ESEMPIO RIASSUNTIVO ---

#include <iostream>
using namespace std;

int main() {
    const int KM_TOTALI = 900; // non può cambiare durante il programma
    int ponti = 3;             // numero intero
    double media_km = 300.0;   // numero con la virgola
    char codice = 'p';         // singolo carattere
    bool arrivato = false;     // vero o falso

    cout << "Codice: " << codice << ", Ponti: " << ponti
         << ", Media: " << media_km << ", Arrivato: " << arrivato
         << " (su " << KM_TOTALI << " km)" << endl;

    return 0;
}