#pragma once
#include <iostream>
using namespace std;
class Packing {
public:
	virtual string pack() = 0;
	virtual ~Packing() {}
};
