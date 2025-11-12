#include <iostream>
#include <fstream>
#include <vector>
#include <list>
#include <string>
using namespace std;

/*
=====================================================
  VERIFICA C++ - FILE, VECTOR E LIST
  Tema: Gestione voti studenti
=====================================================

Consegne (DA SVOLGERE):
- Completare le 4 funzioni seguenti rispettando le specifiche scritte
  subito sopra ciascuna funzione.
- NON modificare i test in fondo: servono a verificare il tuo codice.
- Formato righe file: Cognome Nome Voto
  Esempio: Rossi Mario 28
=====================================================
*/

struct Student {
    string surname;
    string name;
    int grade;
};

/* ---------------------------------------------------
FUNZIONE: loadGrades
Scopo: leggere tutti gli studenti e i voti dal file indicato e inserirli in un vector<Student>.

Formato di ogni riga del file:
Cognome Nome Voto
Esempio:
Rossi Mario 28
Bianchi Anna 18

- Restituisce un vector contenente un elemento per ogni riga valida.
- Se il file non esiste o è vuoto, restituisce un vector vuoto.

Suggerimenti:
- Usa `ifstream` per aprire il file.
- Usa l’operatore >> per leggere i dati.
--------------------------------------------------- */

vector<Student> loadGrades(const string& filename) {
    vector<Student> students;
    // DA IMPLEMENTARE
    return students;
}

/* ---------------------------------------------------
FUNZIONE: averageGrade
Scopo: calcolare e restituire la media aritmetica dei voti degli studenti.

Precondizioni:
- Il vector non deve essere vuoto.

Postcondizioni:
- Restituisce la media dei voti (somma di tutti i voti / numero studenti).
- Se il vector è vuoto, la funzione può restituire 0.0.

Note:
- Usa un ciclo for per sommare i voti.
- Ricorda di convertire almeno un operando in float o double per evitare divisioni intere.
--------------------------------------------------- */


double averageGrade(const vector<Student>& students) {
    // DA IMPLEMENTARE
    return 0.0;
}

/* ---------------------------------------------------
FUNZIONE: filterPassed
Scopo: creare una lista contenente solo gli studenti che hanno superato l’esame (voto >= 18).

- Restituisce una list<Student> contenente solo gli studenti con voto >= 18.
- Se nessuno ha superato, la lista sarà vuota.

Note:
- Usa un ciclo per scorrere il vector.
- Aggiungi alla lista solo gli studenti con voto sufficiente.
--------------------------------------------------- */

list<Student> filterPassed(const vector<Student>& students) {
    list<Student> passed;
    // DA IMPLEMENTARE
    return passed;
}

/* ---------------------------------------------------
FUNZIONE: savePassed
Scopo: salvare tutti gli studenti della lista passata nel file indicato.

Formato di ogni riga nel file:
Cognome Nome Voto
Esempio:
Rossi Mario 28
Verdi Luca 30

Postcondizioni:
- Crea (o sovrascrive) il file indicato e scrive tutti gli studenti della lista.
- Se la lista è vuota, il file sarà vuoto.

Suggerimenti:
- Usa `ofstream` per la scrittura.
- Scrivi una riga per ogni studente, nello stesso formato del file di input.
--------------------------------------------------- */


void savePassed(const list<Student>& passed, const string& filename) {
    // DA IMPLEMENTARE
}





/*FUNZIONI DI TEST, NON MODIFICARE!!!*/
bool test_loadGrades() {
    ofstream seed("grades_test.txt");
    seed << "Rossi Mario 28\nBianchi Anna 18\nVerdi Luca 30\n";
    seed.close();

    vector<Student> v = loadGrades("grades_test.txt");
    bool ok_count = (v.size() == 3);
    bool ok_fields = (v.size() > 0 && v[0].surname == "Rossi" && v[1].grade == 18);
    cout << (ok_count ? "OK  " : "FAIL") << " loadGrades: numero studenti" << endl;
    cout << (ok_fields ? "OK  " : "FAIL") << " loadGrades: campi letti" << endl;
    return ok_count && ok_fields;
}

bool test_averageGrade() {
    vector<Student> v = { {"Rossi","Mario",28}, {"Bianchi","Anna",18}, {"Verdi","Luca",30} };
    double avg = averageGrade(v);
    bool ok = (avg > 25.0 && avg < 26.0);
    cout << (ok ? "OK  " : "FAIL") << " averageGrade: media corretta" << endl;
    return ok;
}

bool test_filterPassed() {
    vector<Student> v = { {"Rossi","Mario",28}, {"Bianchi","Anna",15}, {"Verdi","Luca",30} };
    list<Student> passed = filterPassed(v);
    bool ok_size = (passed.size() == 2);
    cout << (ok_size ? "OK  " : "FAIL") << " filterPassed: selezione >=18" << endl;
    return ok_size;
}

bool test_savePassed() {
    list<Student> passed = { {"Rossi","Mario",28}, {"Verdi","Luca",30} };
    savePassed(passed, "passed_test.txt");
    ifstream f("passed_test.txt");
    string line; int count = 0;
    while (getline(f, line)) count++;
    bool ok = (count == 2);
    cout << (ok ? "OK  " : "FAIL") << " savePassed: scrittura righe" << endl;
    return ok;
}

int main() {
    cout << "🧪 Avvio test..." << endl;
    int passed = 0, failed = 0;
    passed += test_loadGrades() ? 1 : 0; failed += test_loadGrades() ? 0 : 1;
    passed += test_averageGrade() ? 1 : 0; failed += test_averageGrade() ? 0 : 1;
    passed += test_filterPassed() ? 1 : 0; failed += test_filterPassed() ? 0 : 1;
    passed += test_savePassed() ? 1 : 0; failed += test_savePassed() ? 0 : 1;
    cout << "\n--- RISULTATO ---" << endl;
    cout << "Test superati: " << passed << endl;
    cout << "Test falliti : " << failed << endl;
    return 0;
}
