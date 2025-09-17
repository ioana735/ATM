#include "ATM.h"
#include <iostream>

int nextId = 1;


ATM::ATM() {
    tranzactii = OrderedSet<Tranzactie<int>>(Tranzactie<int>::cmpData);



   adaugaBancnote(500, 100);
    adaugaBancnote(100, 50);
    adaugaBancnote(50, 45);
   adaugaBancnote(10, 100);
   adaugaBancnote(5, 100);
    adaugaBancnote(1, 100);

}


void ATM::adaugaTranzactie( int suma) {
    Collection<pereche<int>> bancnoteFolosite;
    int sumaRamasa = suma;



    for (int i = 0; i < bancnoteDisponibile.size(); i++) {
        pereche<int> p = bancnoteDisponibile.elements[i].element;
        int valoare = p.element;
        int maxBancnote = p.frecv;

        int nrBancnote = std::min(sumaRamasa / valoare, maxBancnote);
        if (nrBancnote > 0) {
            bancnoteFolosite.add({valoare, nrBancnote});
            sumaRamasa -= nrBancnote * valoare;
            bancnoteDisponibile.elements[i].element.frecv -= nrBancnote;
        }
    }
    if (sumaRamasa == 0) {

        Tranzactie<int> tranz(nextId++, suma, bancnoteFolosite, bancnoteFolosite.size());
        tranzactii.add(tranz);
        std::cout << "Tranzactie adaugata cu succes!\n";
    } else {
        std::cout << "ATM-ul nu poate oferi exact aceasta suma!\n";
    }
}

void ATM::adaugaBancnote(int val, int cantitate) {
    pereche<int> bancnota;
    bancnota.element = val;
    bancnota.frecv = cantitate;

    bancnoteDisponibile.add(bancnota);
}

void ATM::afiseazaBancnote() const {
   std:: cout << "Bancnote disponibile:\n";
    bancnoteDisponibile.print();
}


void ATM::afiseazaTranzactii() const {
    std::cout << "Lista Tranzactiilor:\n";
    for (int i = 0; i < tranzactii.size(); i++) {
        tranzactii.getElem(i).afisariTranzactie();
    }
}


void ATM::schimbaSortare(Comparator<Tranzactie<int>> comparatorNou) {
    tranzactii.setComparator(comparatorNou);
}


bool ATM::cmpData(const Tranzactie<int>& t1, const Tranzactie<int>& t2) {
    return t1.getDate() < t2.getDate();
}


bool ATM::cmpSuma(const Tranzactie<int>& t1, const Tranzactie<int>& t2) {
    return t1.getSuma() < t2.getSuma();
}

bool ATM::cmpNrBancnote(const Tranzactie<int>& t1, const Tranzactie<int>& t2) {
    return t1.getNrBancnote() < t2.getNrBancnote();
}
