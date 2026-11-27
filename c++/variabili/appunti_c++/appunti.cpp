/*
  I PEZZI BASE DI UN PROGRAMMA IN C++ (in parole semplici)

  1) LE LIBRERIE (#include <iostream>)
     Una libreria è come una cassetta degli attrezzi già pronta: contiene
     funzioni e strumenti già scritti da qualcun altro, così non devi
     inventarli da zero.
     "#include <iostream>" (input/output stream) serve per leggere ciò che
     scrive l'utente (con "cin") e stampare messaggi sullo schermo (con "cout").
     Senza "#include <iostream>", il C++ non sa cosa siano "cout" e "cin".

  2) IL NAMESPACE (using namespace std;)
     Immagina un cognome o una "stanza": in C++, gli strumenti della libreria
     standard vivono dentro il namespace "std" (standard).
     Se non usi "using namespace std;", devi scrivere ogni volta "std::cout"
     e "std::cin".
     Con "using namespace std;", dici al programma: "usa pure le cose di std
     senza che io debba scrivere std:: davanti ogni volta".
     (Nei programmi piccoli va benissimo; in progetti grandi a volte si preferisce
     scrivere "std::" a mano per evitare omonimie).
     /*
  PERCHÉ "using namespace std;" NON SEMPRE BASTA O NON CONVIENE

  1) Non sostituisce gli "#include":
     "using namespace std;" apre solo la stanza "std", ma NON mette dentro
     gli attrezzi. Se non scrivi "#include <iostream>", il compilatore non
     sa cosa sia "cout" anche se hai scritto "using namespace std;".

  2) Rischio di conflitti di nomi (omonimie):
     Se nel tuo programma (o in un'altra libreria che includi) crei una
     variabile o una funzione chiamata ad esempio "count" o "min" o "array",
     e in "std" esiste già qualcosa con lo stesso nome, il C++ può confondersi
     e dare errore di ambiguità.

  3) Nei file header (.h) è sconsigliato:
     Se metti "using namespace std;" dentro un file di intestazione (.h),
     quell'impostazione si "attacca" a tutti gli altri file che includono
     quel file, causando conflitti difficili da trovare.

  In sintesi:
  - Per piccoli esercizi scolastici va benissimo per scrivere più in fretta.
  - In progetti più grandi o seri, spesso si preferisce scrivere "std::cout"
    e "std::cin" a mano, così è sempre chiaro da dove arriva ogni comando.


  3) LA FUNZIONE MAIN (int main() { ... })
     È il punto di partenza obbligatorio del programma: quando avvii il
     programma, il C++ cerca "main" e comincia a eseguire le istruzioni da lì,
     riga dopo riga, dentro le parentesi graffe {}.
     - "int" davanti a "main" indica che alla fine restituisce un numero intero.
     - "return 0;" in fondo significa: "tutto è andato a buon fine".
     
  LIBRERIA <cmath> (in parole semplici, solo le parti nello screen)

  "#include <cmath>" aggiunge una cassetta degli attrezzi con funzioni
  matematiche già pronte, così non devi calcolarle a mano.
  Nello screen vengono usate 5 funzioni dentro "cout << ...":

  1) pow(base, esponente) -> eleva un numero a potenza
     Esempio nello screen: pow(3, 3) calcola 3 alla terza (3 * 3 * 3 = 27).

  2) sqrt(numero) -> calcola la radice quadrata
     Esempio nello screen: sqrt(81) calcola la radice quadrata di 81 (risultato: 9).

  3) abs(numero) -> calcola il valore assoluto (rende il numero positivo)
     Esempio nello screen: abs(-5) trasforma -5 in 5.

  4) floor(numero) -> arrotonda per difetto (verso il basso, all'intero più vicino)
     Esempio nello screen: floor(6.8) arrotonda 6.8 per difetto a 6.

  5) ceil(numero) -> arrotonda per eccesso (verso l'alto, all'intero più vicino)
     Esempio nello screen: ceil(6.2) arrotonda 6.2 per eccesso a 7.
*/

// --- ESEMPIO MINIMO COMPLETO ---

#include <iostream>       // cassetta degli attrezzi per input/output (cin e cout)
using namespace std;      // così posso scrivere cout e cin senza std:: davanti

int main() {              // qui inizia l'esecuzione del programma
    int eta;

    cout << "Quanti anni hai? ";
    cin >> eta;
    cout << "Hai " << eta << " anni." << endl;

    return 0;             // fine del programma senza errori
}