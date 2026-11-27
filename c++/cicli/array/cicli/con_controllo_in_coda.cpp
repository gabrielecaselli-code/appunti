/*
  CICLO CON CONTROLLO IN CODA: DO-WHILE (in C++)

  Un ciclo con controllo in coda esegue il blocco di istruzioni ALMENO UNA VOLTA
  e solo DOPO controlla la condizione per decidere se ripetere il giro.
  Attenzione alla sintassi: dopo while (condizione) ci vuole il punto e virgola ";".

  Esempio mentale / pratico:
  Devo contare le persone che entrano in un locale (fino a un massimo di 50
  registrazioni), ma io ci sono già a prescindere, quindi il primo passaggio
  avviene comunque senza un controllo iniziale.
*/

#include <iostream>
using namespace std;

int main() {
    const int capienza_max = 50;
    int scelta = 0;
    int p = 0; // contatore dei giri / ingressi registrati

    do {
        cout << "Inserisci 1 per confermare la presenza / ingresso: ";
        cin >> scelta;

        if (scelta == 1) {
            p++;
            cout << "Conteggio attuale: " << p << endl;
        } else {
            cout << "Valore non valido: inserisci 1." << endl;
        }
    } while (p < capienza_max);

    cout << "Limite raggiunto! Totale registrato: " << p << endl;

    return 0;
}