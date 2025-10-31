#pragma once
using namespace std;
#include "Item.h"
#include "Bottle.h"
class ChatCola : public Item {
private:
	Bottle bottle;
public:
	string name() override { return "Chat Cola"; }
	Packing* packing() override { return &bottle; }
	double price() override { return 30.0; }
};