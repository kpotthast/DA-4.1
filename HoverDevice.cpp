#include "HoverDevice.h"
using namespace std;

HoverDevice::HoverDevice() : HoverDevice(0.0) 
{

}

HoverDevice::HoverDevice(double mph) : Mover(mph) 
{

}

string HoverDevice::move() {
    return "Hovers over the ground at " + to_string(getMPH());
}
