/*
  CICLO FOR vs CICLI WHILE / DO-WHILE (in C++)

  - Ciclo "for": si usa di solito quando sappiamo già quante ripetizioni
    (iterazioni) fare, per esempio per scorrere un array di dimensione nota
    o ripetere un'operazione N volte.
  - Cicli "while" e "do-while": vengono detti cicli indefiniti (o a
    condizione) perché il numero di giri non è noto a priori, ma dipende
    da una condizione che viene controllata a ogni giro (finché è vera,
    il ciclo continua).

  ESERCIZIO DI ESEMPIO:
  Un autobus percorre una linea con 13 fermate. Chiede in input i passeggeri
  che salgono e scendono a ogni fermata e calcola il massimo numero di
  passeggeri presenti contemporaneamente a bordo.
*/

#include <iostream>
using namespace std;

int main() {
    const int fermate = 13;
    int saliti[fermate];
    int scesi[fermate];
    int a_bordo[fermate];
    int max_passeggeri = 0;

    // 1) Lettura dati e controllo valori negativi per ciascuna fermata
    for (int i = 0; i < fermate; i++) {
        cout << "Fermata " << (i + 1) << " - inserisci i passeggeri saliti: ";
        cin >> saliti[i];

        cout << "Fermata " << (i + 1) << " - inserisci i passeggeri scesi: ";
        cin >> scesi[i];

        if (saliti[i] < 0) {
            saliti[i] = 0;
        }
        if (scesi[i] < 0) {
            scesi[i] = 0;
        }
    }

    // 2) Calcolo passeggeri a bordo a ogni fermata e ricerca del massimo
    for (int i = 0; i < fermate; i++) {
        int precedenti = (i == 0) ? 0 : a_bordo[i - 1];

        a_bordo[i] = precedenti + saliti[i] - scesi[i];

        // Evita numeri negativi se scendono più persone di quante ce ne siano
        if (a_bordo[i] < 0) {
            a_bordo[i] = 0;
        }

        if (a_bordo[i] > max_passeggeri) {
            max_passeggeri = a_bordo[i];
        }
    }

    cout << "Il massimo dei passeggeri a bordo e' stato: " << max_passeggeri << endl;

    return 0;
}