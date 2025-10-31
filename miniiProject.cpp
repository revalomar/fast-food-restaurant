#include <iostream>
#include "Item.h"
#include "Bottle.h"
#include "Wrapper.h"
#include "vegBurger.h"
#include "Packing.h"
#include "chickenBurger.h"
#include "ChatCola.h"
#include "OrangeJuice.h"
#include "Meal.h"
#include "ArrayList.h"
using namespace std;
int main() {
    ArrayList<Meal*> orders;  
    char more = 'y';

    while (more == 'y' || more == 'Y') {
        int choice;

        cout << "Choose your burger:\n1. Veg Burger\n2. Chicken Burger\nEnter choice: ";
        cin >> choice;
        Item* burger = nullptr;
        if (choice == 1) burger = new VegBurger();
        else if (choice == 2) burger = new ChickenBurger();
        else {
            cout << "Invalid choice!\n";
            continue;
        }

        cout << "Do you want a drink? (1 = Yes, 0 = No): ";
        cin >> choice;
        Item* drink = nullptr;
        if (choice == 1) {
            cout << "Choose your drink:\n1. Chat Cola\n2. Orange Juice\nEnter choice: ";
            cin >> choice;
            if (choice == 1) drink = new ChatCola();
            else if (choice == 2) drink = new OrangeJuice();
            else cout << "Invalid choice, no drink added.\n";
        }

        Meal* meal = new Meal(burger, drink);
        orders.add(meal);

        char orderType;
        cout << "Eat in restaurant (r) or take away (t)? ";
        cin >> orderType;
        if (orderType == 'r' || orderType == 'R') cout << "Order type: eat in.\n";
        else if (orderType == 't' || orderType == 'T') cout << "Order type: take away.\n";
        else cout << "Invalid order type!\n";
        
        cout << "\nYour Meal:\n";
        meal->printDetails();

        cout << "Do you want to add another meal? (y/n): ";
        cin >> more;
        cout << endl;
    }
    double totalCost = 0;
    for (int i = 0; i < orders.size(); i++) {
        totalCost += orders.get(i)->totalPrice();
    }
    cout << "Total meals ordered: " << orders.size() << endl;
    cout << "Final Total Cost: " << totalCost << endl;

    for (int i = 0; i < orders.size(); i++) {
        delete orders.get(i);
    }
    return 0;
}

