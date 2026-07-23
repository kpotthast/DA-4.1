#include "Mover.h"
using namespace std;

Mover::Mover() : Mover(0.0) 
{

}

Mover::Mover(double m) 
{
    mph = m;
}

double Mover::getMPH() const 
{ 
    return mph; 
}

void Mover::setMPH(double m) 
{ 
    mph = m; 
}

string Mover::move() 
{
    return "Moves at " + to_string(mph);
}
