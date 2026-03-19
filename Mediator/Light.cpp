#include "Light.h"

void Light::turnOn()
{
    state = true;
    cout << "Light ON\n";
}

void Light::turnOff()
{
    state = false;
    cout << "Light OFF\n";
}

bool Light::isOn()
{
    return state;
}