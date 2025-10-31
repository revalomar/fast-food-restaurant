#pragma once
#include <iostream>
using namespace std;
template<typename T>
class ArrayList {
private:
    T* a;
    int capacity;     // max capacity
    int n;            // current number of items

    void resize(int newCapacity) {
        T* newArray = new T[newCapacity];
        for (int i = 0; i < n; ++i) {
            newArray[i] = a[i];
        }
        delete[] a;
        a = newArray;
        capacity = newCapacity;
    }
public:
    ArrayList(int initialCapacity = 5) {
        capacity = initialCapacity; 
        n = 0;                      // no elements yet
        a = new T[capacity];        
    }
    ~ArrayList() {
        delete[] a;
    }
    void add(const T& item) {
        if (n >= capacity) {
            resize(capacity * 2);
        }
        a[n++] = item;
    }
    T get(int index) const {
        if (index >= 0 && index < n) {
            return a[index];
        }
        throw out_of_range("Index out of bounds");
    }
    int size() const {
        return n; //elememts count in array 
    }
};