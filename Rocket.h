#pragma once
using namespace std;

#include "Mover.h"

class Rocket : public Mover 
{
public:
    Rocket();
    Rocket(double mph);

    string move();
};

