#pragma once
#include <string>
#include "Item.h"
#include "Packing.h"
#include "Wrapper.h"
using namespace std;
class ChickenBurger : public Item {
private:
	Wrapper wrapper;
public:
	string name() override { return "Chicken Burger"; }
	Packing* packing() override { return &wrapper; }
	double price() override { return 50.5; }
};