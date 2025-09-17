#ifndef ATM_H
#define ATM_H

#include "OrderedSet.h"
#include "Tranzactie.h"
#include "Collection.h"

class ATM {
private:
    int id = 0;
    OrderedSet<Tranzactie<int>> tranzactii;
    Collection<pereche<int>> bancnoteDisponibile;

public:

    ATM();


    void adaugaTranzactie( int suma);
    void adaugaBancnote(int val, int cantitate);
    void afiseazaBancnote() const;

    void afiseazaTranzactii() const;


    void schimbaSortare(Comparator<Tranzactie<int>> comparatorNou);


    static bool cmpData(const Tranzactie<int>& t1, const Tranzactie<int>& t2);
    static bool cmpSuma(const Tranzactie<int>& t1, const Tranzactie<int>& t2);
    static bool cmpNrBancnote(const Tranzactie<int>& t1, const Tranzactie<int>& t2);
};

#endif // ATM_H
