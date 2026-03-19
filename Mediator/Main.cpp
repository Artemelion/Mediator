#include <iostream>
#include "RoomMediator.h"
#include "Light.h"
#include "Switch.h"
using namespace std;

int main()
{
    RoomMediator* mediator = new RoomMediator();
    Light* light = new Light();
    Switch* _switch = new Switch(mediator);

    mediator->setLight(light);
    mediator->setSwitch(_switch);

    string command;

    while (true)
    {
        cin >> command;

        if (command == "press")
        {
            _switch->press();
        }
        else if (command == "exit")
        {
            break;
        }
    }

    delete mediator;
    delete light;
    delete _switch;

    return 0;
}