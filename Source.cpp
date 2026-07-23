#include <iostream>
using namespace std;

#include "HoverDevice.h"
#include "Wheel.h"
#include "Skids.h"
#include "Rocket.h"

int main() 
{
    HoverDevice h(15.0);
    Wheel w(10.0);
    Skids s(25.0);
    Rocket r(500.0);

    cout << h.move() << "\n";
    cout << w.move() << "\n";
    cout << s.move() << "\n";
    cout << r.move() << "\n";

    return 0;
}
