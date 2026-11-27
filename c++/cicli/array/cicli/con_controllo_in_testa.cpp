/*
  CICLO CON CONTROLLO IN TESTA: WHILE (in C++)

  Un ciclo con controllo in testa verifica la condizione PRIMA di eseguire
  il blocco di istruzioni al suo interno.
  Se la condizione è già falsa all'inizio, il ciclo non parte nemmeno una volta.

  ESERCIZIO DI ESEMPIO:
  Un camionista deve percorrere 900 km di autostrada e vuole contare ponti (p)
  e gallerie (g). Partendo dal km 0, inserisce i km del tratto percorso fino
  ad arrivare a destinazione (900 km), indicando se ha trovato un ponte o una
  galleria. Alla fine stampa ponti, gallerie e ogni quanti km si incontra
  mediamente un ponte.
*/

#include <iostream>
using namespace std;

int main() {
    const int destinazione = 900;
    int km_percorsi = 0;
    int tratto = 0;
    int p = 0;
    int g = 0;
    int scelta = 0;

    // Controllo in testa: continua finché non si raggiungono i 900 km
    while (km_percorsi < destinazione) {
        cout << "\nKm percorsi finora: " << km_percorsi << " / " << destinazione << endl;
        cout << "Inserisci i km del tratto percorso (oppure un numero negativo per uscire): ";
        cin >> tratto;

        if (tratto < 0) {
            cout << "Percorso interrotto." << endl;
            return 0;
        }

        km_percorsi += tratto;

        cout << "Hai trovato 1 = ponte (p) oppure 2 = galleria (g)? ";
        cin >> scelta;

        if (scelta == 1) {
            p++;
        } else if (scelta == 2) {
            g++;
        } else {
            cout << "Scelta non valida: nessun ponte o galleria conteggiato." << endl;
        }
    }

    cout << "\nArrivato a destinazione (" << km_percorsi << " km totali)!" << endl;
    cout << "Ponti: " << p << endl;
    cout << "Gallerie: " << g << endl;

    if (p > 0) {
        double media_ponti = static_cast<double>(km_percorsi) / p;
        cout << "Media: un ponte ogni " << media_ponti << " km." << endl;
    } else {
        cout << "Non e' stato contato nessun ponte, impossibile calcolare la media." << endl;
    }

    return 0;
}