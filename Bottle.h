#pragma once
#include<iostream>
#include <string>
#include "Packing.h"
using namespace std;
class Bottle : public Packing {
public:
	string pack() override { return "Bottle"; }
};