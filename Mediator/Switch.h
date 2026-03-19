#pragma once
#include <string>
using namespace std;

class IMediator;

class Switch
{
    IMediator* mediator;
public:
    Switch(IMediator* m);
    void press();
};