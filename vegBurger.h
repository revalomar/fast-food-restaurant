#pragma once
#include "Item.h"
#include "Wrapper.h"
#include <string>
using namespace std;
class VegBurger : public Item {
private:
	Wrapper wrapper;
public:
	string name() override { return "Veg Burger"; }
	Packing* packing() override { return &wrapper; }
	double price() override { return 25.0; }
};