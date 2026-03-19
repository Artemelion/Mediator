#include "RoomMediator.h"
#include "Light.h"
#include "Switch.h"

void RoomMediator::setLight(Light* l)
{
    light = l;
}

void RoomMediator::setSwitch(Switch* s)
{
    sw = s;
}

void RoomMediator::notify(void* sender, string event)
{
    if (event == "switch_pressed")
    {
        if (light->isOn())
            light->turnOff();
        else
            light->turnOn();
    }
}