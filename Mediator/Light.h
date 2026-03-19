#pragma once
#include <iostream>
using namespace std;

class Light
{
    bool state = false;
public:
    void turnOn();
    void turnOff();
    bool isOn();
};