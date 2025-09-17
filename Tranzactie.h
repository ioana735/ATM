//
// Created by HP on 03.04.2025.
//#ifndef TRANZACTIE_H
#ifndef TRANZACTIE_H
#define TRANZACTIE_H
#pragma once

#include <iostream>
#include "Collection.h"
#include <ctime>

template <typename T>
class Tranzactie {
private:
    int idTranzatie;
    int suma;
    Collection<pereche<T>> bancnoteFolosite;
    int nrBancnote;
    time_t timestamp;


public:
    // Constructori
    Tranzactie();
    Tranzactie(int id, int suma, const Collection<pereche<T>>& bancnoteFolosite, int nrBancnote);


    Tranzactie(const Tranzactie<T> &other);


    bool operator<(const Tranzactie<T>& other) const ;
    bool operator==(const Tranzactie<T>& other) const;

    time_t getDate() const;
    int getId() const  ;
    int getSuma() const;
    int getNrBancnote() const ;


    void afisariTranzactie() const;


    static bool cmpData(const Tranzactie<T>& t1, const Tranzactie<T>& t2) ;

    static bool cmpSuma(const Tranzactie<T>& t1, const Tranzactie<T>& t2);

    static bool cmpNrBancnote(const Tranzactie<T>& t1, const Tranzactie<T>& t2) ;
};

template<typename T>
Tranzactie<T>::Tranzactie() : idTranzatie(0), suma(0), nrBancnote(0)  {
    this->timestamp = time(nullptr);
}

template<typename T>
Tranzactie<T>::Tranzactie(int id, int suma, const Collection<pereche<T>> &bancnoteFolosite, int nrBancnote)  : idTranzatie(id), suma(suma), bancnoteFolosite(bancnoteFolosite), nrBancnote(nrBancnote) {
    this->timestamp = time(nullptr);
}

template<typename T>
Tranzactie<T>::Tranzactie(const Tranzactie<T> &other): idTranzatie(other.idTranzatie), suma(other.suma),
          bancnoteFolosite(other.bancnoteFolosite), nrBancnote(other.nrBancnote)  {
    this->timestamp = time(nullptr);
}

template<typename T>
bool Tranzactie<T>::operator<(const Tranzactie<T> &other) const {
    return this->suma < other.suma;
}

template<typename T>
bool Tranzactie<T>::operator==(const Tranzactie<T> &other) const {
    return this->idTranzatie == other.idTranzatie;
}

template<typename T>
time_t Tranzactie<T>::getDate() const {
    return this->timestamp;

}

template<typename T>
int Tranzactie<T>::getId() const {
    return idTranzatie;
}

template<typename T>
int Tranzactie<T>::getSuma() const {
    return suma;
}

template<typename T>
int Tranzactie<T>::getNrBancnote() const {
    return nrBancnote;
}

template<typename T>
void Tranzactie<T>::afisariTranzactie() const
{
    std::cout << "ID Tranzactie: " << idTranzatie
              << ", Suma: " << suma
              << ", Nr tipuri bancnote: " << nrBancnote << std::endl;
}

template<typename T>
bool Tranzactie<T>::cmpData(const Tranzactie<T> &t1, const Tranzactie<T> &t2) {
    return t1.timestamp > t2.timestamp;
}

template<typename T>
bool Tranzactie<T>::cmpSuma(const Tranzactie<T> &t1, const Tranzactie<T> &t2) {
    return t1.getSuma() < t2.getSuma();
}

template<typename T>
bool Tranzactie<T>::cmpNrBancnote(const Tranzactie<T> &t1, const Tranzactie<T> &t2) {
    return t1.getNrBancnote() < t2.getNrBancnote();
}

#endif // TRANZACTIE_H
