/*
  COME FUNZIONA IF / ELSE / ELSE IF (in C++)

  L'istruzione "if" (in italiano "se") controlla una condizione.
  Esempio mentale: vogliamo fare un festino.
  - Se la casa è libera -> facciamo il festino.
  - Se la casa non è libera -> non lo facciamo.

  Come si può strutturare:
  1) Solo "if": una condizione da controllare. Se è vera esegue il blocco,
     se è falsa salta tutto e va avanti.
  2) "if ... else": due strade alternative. Se la condizione dell'if è vera
     esegue il primo blocco, altrimenti ("else") esegue il secondo.
  3) Più condizioni:
     - Più "if" separati: ogni "if" viene controllato singolarmente,
       anche se il precedente era vero.
     - Catena "if ... else if ... else": le condizioni vengono controllate
       in ordine; appena una è vera, esegue quel blocco e ignora il resto.
       L'eventuale "else" finale scatta solo se nessuna condizione sopra era vera.
       (Nota: in C++ si scrive "else if" staccato, e "else" NON ha una condizione).
*/

// --- SCHEMA GENERALE ---

// 1. Una sola condizione
if (condizione) {
    // codice eseguito se la condizione è vera
}

// 2. Due strade (vero / falso)
if (condizione) {
    // codice se è vero
} else {
    // codice se è falso
}

// 3a. Più condizioni indipendenti (più "if" separati)
if (condizione1) {
    // controllata sempre
}
if (condizione2) {
    // controllata sempre, anche se condizione1 era vera
}

// 3b. Più condizioni in catena (esclusiva: entra al massimo in un ramo)
if (condizione1) {
    // eseguito se condizione1 è vera
} else if (condizione2) {
    // controllato solo se condizione1 era falsa
} else {
    // eseguito solo se tutte le condizioni sopra erano false
}

// --- ESEMPI PRATICI (C++) ---

// Una sola condizione: se il valore è negativo, lo riporto a 0
if (saliti[i] < 0) {
    saliti[i] = 0;
}

// Due alternative: al primo giro (i == 0) non c'è un elemento precedente
if (i == 0) {
    precedenti = 0;
} else {
    precedenti = a_bordo[i - 1];
}

// Due controlli separati: può correggere sia "saliti" sia "scesi"
if (saliti[i] < 0) {
    saliti[i] = 0;
}
if (scesi[i] < 0) {
    scesi[i] = 0;
}

// Catena if / else if / else: qui entra solo nel primo caso valido
if (saliti[i] < 0) {
    saliti[i] = 0;
} else if (scesi[i] < 0) {
    scesi[i] = 0;
} else {
    cout << "nada";
}