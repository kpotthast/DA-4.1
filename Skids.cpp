#include "Skids.h"
using namespace std;

Skids::Skids() : Skids(0.0) 
{

}

Skids::Skids(double mph) : Mover(mph) 
{

}

string Skids::move() 
{
    return "Skids across the water at " + to_string(getMPH());
}

