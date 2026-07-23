#pragma once
using namespace std;

#include "Mover.h"

class Skids : public Mover 
{
public:
    Skids();
    Skids(double mph);

    string move();
};


