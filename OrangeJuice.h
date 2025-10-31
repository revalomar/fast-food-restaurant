#pragma once
using namespace std;
#include "Item.h"
class OrangeJuice : public Item {
protected:
	Bottle bottle;
public:
	string name() override { return "Orange Juice"; }
	Packing* packing() override { return &bottle; }
	double price() override { return 35.0; }
};