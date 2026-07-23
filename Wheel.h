#pragma once
using namespace std;

#include "Mover.h"

class Wheel : public Mover 
{
public:
    Wheel();
    Wheel(double mph);

    string move();
};


