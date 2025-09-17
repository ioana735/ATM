#include <iostream>
#include "ATM.h"
void afiseazaMeniu() {
    std::cout << "\n=== Meniu ATM ===\n";
    std::cout << "1. Afiseaza bancnote disponibile\n";
    std::cout << "2. Adauga tranzactie (retragere de bani)\n";
    std::cout << "3. Afiseaza tranzactiile\n";
    std::cout << "4. Sorteaza dupa ID (data)\n";
    std::cout << "5. Sorteaza dupa suma\n";
    std::cout << "6. Sorteaza dupa numar de bancnote\n";
    std::cout << "0. Iesire\n";
    std::cout << "Introdu optiunea: ";
}

int main() {
    ATM atm;
    int optiune;

    do {
        afiseazaMeniu();
        std::cin >> optiune;

        switch (optiune) {
            case 1:
                atm.afiseazaBancnote();
                break;
            case 2: {
                int suma;
                std::cout << "Introdu suma dorita: ";
                std::cin >> suma;
                atm.adaugaTranzactie(suma);
                break;
            }
            case 3: {
                atm.afiseazaTranzactii();
                break;
            }
            case 4: {
                atm.schimbaSortare(ATM::cmpData);
                std::cout << "Sortare dupa ID (data) aplicata.\n";
                break;
            }
            case 5: {
                atm.schimbaSortare(ATM::cmpSuma);
                std::cout << "Sortare dupa suma aplicata.\n";
                break;
            }
            case 6: {
                atm.schimbaSortare(ATM::cmpNrBancnote);
                std::cout << "Sortare dupa numar de bancnote aplicata.\n";
                break;
            }
            case 0: {
                std::cout << "La revedere!\n";
                return 0;
            }
            default:
                std::cout << "Optiune invalida!\n";
        }

    } while (optiune != 0);


}
// TIP See CLion help at <a
// href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>.
//  Also, you can try interactive lessons for CLion by selecting
//  'Help | Learn IDE Features' from the main menu.