#pragma once
#include "Item.h"
using namespace std;
class Meal {
private:
    Item* burger;
    Item* drink;
public:
    Meal(Item* b = nullptr, Item* d = nullptr) {
        burger = b;
        drink = d;
    }
    double totalPrice() {
        double cost = 0.0;
        if (burger != nullptr) {
            cost = cost + burger->price();
        }
        if (drink != nullptr) {
            cost = cost + drink->price();
        }
        return cost;
    }
    void printDetails() {
        if (burger != nullptr) {
            cout << "Burger: " << burger->name() << " | Pack: " << burger->packing()->pack() << " | Price: " << burger->price() << endl;
        }
        if (drink != nullptr) {
            cout << "Drink : " << drink->name() << " | Pack: " << drink->packing()->pack() << " | Price: " << drink->price() << endl;
        }
     cout << "Meal total: " << totalPrice() << endl;
    }
    ~Meal() {
        if (burger != nullptr) {
            delete burger;
        }
        if (drink != nullptr) {
            delete drink;
        }
    }
};
