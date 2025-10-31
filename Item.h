#pragma once
#include <string>
#include "Packing.h"
using namespace std;
class Item {
public:
    virtual string name() = 0;
    virtual Packing* packing() = 0;
    virtual double price() = 0;
    virtual ~Item() {}
};
