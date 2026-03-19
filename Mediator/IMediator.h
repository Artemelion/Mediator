#pragma once
#include <string>
using namespace std;

class IMediator abstract
{
public:
    virtual void notify(void* sender, string event) = 0;
};