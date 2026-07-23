#include "Wheel.h"
using namespace std;

Wheel::Wheel() : Wheel(0.0) 
{

}

Wheel::Wheel(double mph) : Mover(mph) 
{

}

string Wheel::move() 
{
    return "Rolls over the ground at " + to_string(getMPH());
}

