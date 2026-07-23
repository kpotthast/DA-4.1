#pragma once
using namespace std;

#include "Mover.h"

class HoverDevice : public Mover 
{
public:
    HoverDevice();
    HoverDevice(double mph);

    string move();   // hides base version
};

