#include "Rocket.h"
using namespace std;

Rocket::Rocket() : Rocket(0.0) 
{

}

Rocket::Rocket(double mph) : Mover(mph) 
{

}

string Rocket::move() 
{
    return "Shoots through the air at " + to_string(getMPH());
}
