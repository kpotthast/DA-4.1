#pragma once
using namespace std;

#include <string>

class Mover 
{
private:
    double mph;

public:
    Mover();
    Mover(double m);

    double getMPH() const;
    void setMPH(double m);

    string move();
};

