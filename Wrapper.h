#pragma once
#include <string>
#include "Wrapper.h"
using namespace std;
class Wrapper : public Packing {
public:
	string pack() override { return "Wrapper"; }
};
