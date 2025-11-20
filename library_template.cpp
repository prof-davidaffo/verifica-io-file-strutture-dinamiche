#include <iostream>
#include <fstream>
#include <vector>
#include <list>
#include <string>
using namespace std;

/*
=====================================================
  VERIFICA C++ - FILE, VECTOR E LIST
  Tema: Gestione libri biblioteca
=====================================================

Consegne (DA SVOLGERE):
- Completare le 4 funzioni seguenti rispettando le specifiche
  sopra ciascuna funzione.
- NON modificare i test: servono per verificare il codice.
- Formato file: Titolo Autore Anno Prezzo
  Esempio: "Dune Herbert 1965 19.90"
=====================================================
*/

struct Book {
    string title;
    string author;
    int year;
    double price;
};

/* ---------------------------------------------------
FUNZIONE: loadBooks
Scopo: leggere da file tutti i libri nel formato:
Titolo Autore Anno Prezzo

Precondizioni:
- Il file deve esistere nella directory di esecuzione.
- Ogni riga contiene: string string int double

Postcondizioni:
- Restituisce un vector<Book> con tutti i libri validi.
--------------------------------------------------- */
vector<Book> loadBooks(const string& filename) {
    vector<Book> books;
    // DA IMPLEMENTARE
    return books;
}

/* ---------------------------------------------------
FUNZIONE: countByYear
Scopo: contare quanti libri sono stati pubblicati
nell'anno specificato.

Precondizioni:
- Nessuna.

Postcondizioni:
- Restituisce un intero >= 0.
--------------------------------------------------- */
int countByYear(const vector<Book>& books, int year) {
    // DA IMPLEMENTARE
    return 0;
}

/* ---------------------------------------------------
FUNZIONE: filterExpensive
Scopo: creare una lista con tutti i libri che hanno
prezzo superiore a 20 euro.

Precondizioni:
- Nessuna.

Postcondizioni:
- Restituisce una lista con i libri filtrati.
--------------------------------------------------- */
list<Book> filterExpensive(const vector<Book>& books) {
    list<Book> expensive;
    // DA IMPLEMENTARE
    return expensive;
}

/* ---------------------------------------------------
FUNZIONE: saveExpensive
Scopo: salvare nel file indicato tutti i libri della lista.

Formato riga:
Titolo Autore Anno Prezzo

Postcondizioni:
- Il file di output viene creato (o sovrascritto).
--------------------------------------------------- */
void saveExpensive(const list<Book>& books, const string& filename) {
    // DA IMPLEMENTARE
}

/* ========================= TEST =========================== */

bool test_loadBooks() {
    ofstream f("books_test.txt");
    f << "Dune Herbert 1965 19.90\n";
    f << "It King 1986 25.50\n";
    f.close();

    vector<Book> v = loadBooks("books_test.txt");
    bool ok_count = (v.size() == 2);
    bool ok_fields = (v.size() > 0 && v[0].title == "Dune" && v[1].price == 25.50);

    cout << (ok_count ? "OK  " : "FAIL") << " loadBooks: numero libri" << endl;
    cout << (ok_fields ? "OK  " : "FAIL") << " loadBooks: campi letti" << endl;
    return ok_count && ok_fields;
}

bool test_countByYear() {
    vector<Book> v = { {"Dune","Herbert",1965,19.9}, {"It","King",1986,25.5}, {"Carrie","King",1974,18.0} };
    bool ok = (countByYear(v,1986) == 1);
    cout << (ok ? "OK  " : "FAIL") << " countByYear: conteggio anno" << endl;
    return ok;
}

bool test_filterExpensive() {
    vector<Book> v = { {"Dune","Herbert",1965,19.9}, {"It","King",1986,25.5}, {"Carrie","King",1974,22.0} };
    list<Book> L = filterExpensive(v);
    bool ok_size = (L.size() == 2);
    cout << (ok_size ? "OK  " : "FAIL") << " filterExpensive: prezzo >20" << endl;
    return ok_size;
}

bool test_saveExpensive() {
    list<Book> L = { {"It","King",1986,25.5}, {"Carrie","King",1974,22.0} };
    saveExpensive(L,"exp_test.txt");

    ifstream f("exp_test.txt");
    string line; int count=0;
    while (getline(f,line)) count++;
    bool ok = (count == 2);
    cout << (ok ? "OK  " : "FAIL") << " saveExpensive: scrittura" << endl;
    return ok;
}

int main() {
    cout << "🧪 Avvio test..." << endl;
    int passed=0, failed=0;

    passed += test_loadBooks()?1:0;   failed += test_loadBooks()?0:1;
    passed += test_countByYear()?1:0; failed += test_countByYear()?0:1;
    passed += test_filterExpensive()?1:0; failed += test_filterExpensive()?0:1;
    passed += test_saveExpensive()?1:0; failed += test_saveExpensive()?0:1;

    cout << "\n--- RISULTATO ---\n";
    cout << "Test superati: " << passed << endl;
    cout << "Test falliti : " << failed << endl;
}
