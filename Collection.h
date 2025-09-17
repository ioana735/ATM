//
// Created by HP on 03.04.2025.
//
#pragma once

#ifndef COLLECTION_H
#define COLLECTION_H

template <typename T>
struct pereche {
    T element;
    int frecv;
    bool operator==(const pereche<T>& other) const {
        return element == other.element && frecv == other.frecv;
    }
    bool operator<(const pereche<T>& other) const {
        if (this->element == other.element) {
           return this->frecv < other.frecv;
        }
        return this->element < other.element;
    }
    friend std::ostream& operator<<(std::ostream& os, const pereche<T>& p) {
        os << p.element << " x" << p.frecv;
        return os;
    }
};

template <typename T>
class Collection {
private:
    int len;
    int capacity = 10;
    pereche<T>* elements;
    void resize(int);

public:
    int getCapacity();
    Collection();
    void add(T newElement);
    void remove(T delete_element);
    Collection(const Collection<T>& other);
    bool search(T element);
    int size() const;
    int nrOccurrences(T element) const;
    T getAt(int position) const;
    void print() const;

    void cleaning();
    ~Collection();
    friend class ATM;
};
#endif



template <typename T>
int Collection<T>::getCapacity() {
    return this->capacity;
}

template <typename T>
Collection<T>::Collection() {
    elements = new pereche<T>[capacity];
    len = 0;
}template <typename T>
void Collection<T>::add(T newElement) {
    bool found = false;
    for (int i = 0; i < len; i++) {
        if (elements[i].element == newElement) {
            elements[i].frecv += 1;
            found = true;
            break;
        }
    }
    if (!found) {
        if (len == capacity)
            resize(2 * capacity);
        elements[len] = pereche<T>{ newElement, 1 };
        len++;
    }
}

template <typename T>
void Collection<T>::resize(int newSize) {
    if (newSize < len) return;
    capacity = newSize;
    pereche<T>* aux = new pereche<T>[capacity];
    for (int i = 0; i < len; i++) {
        aux[i] = elements[i];
    }
    delete[] elements;
    elements = aux;
}

template <typename T>
void Collection<T>::remove(T delete_element) {
    for (int i = 0; i < len; i++) {
        if (elements[i].element == delete_element)
            elements[i].frecv--;
    }
}

template<typename T>
Collection<T>::Collection(const Collection<T> &other) {
    this->len = other.len;
    this->capacity = other.capacity;
    this->elements = new pereche<T>[this->capacity];

    for (int i = 0; i < this->len; i++) {
        this->elements[i] = other.elements[i];
    }
}
template <typename T>
bool Collection<T>::search(T element) {
    for (int i = 0; i < len; i++) {
        if (elements[i].element == element)
            return true;
    }
    return false;
}

template <typename T>
int Collection<T>::size() const {
    return len;
}

template <typename T>
int Collection<T>::nrOccurrences(T element) const {
    for (int i = 0; i < len; i++) {
        if (elements[i].element == element)
            return elements[i].frecv;
    }
    return 0;
}

template <typename T>
T Collection<T>::getAt(int position) const{
    return elements[position].element;
}
template<typename T>
void Collection<T>::print() const {
    for (int i = 0; i < len; ++i) {
        std::cout << elements[i].element.element << " x"
                  << elements[i].element.frecv << "\n";
    }
    std::cout << std::endl;
}

template <typename T>
void Collection<T>::cleaning() {
    for (int i = 0; i < len;) {
        if (elements[i].frecv <= 0) {
            for (int j = i; j < len - 1; j++)
                elements[j] = elements[j + 1];
            len--;
        }
        else {
            i++;
        }
    }
}

template <typename T>
Collection<T>::~Collection() {
    delete[] elements;
}