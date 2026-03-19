#pragma once
#include "IMediator.h"

class Light;
class Switch;

class RoomMediator : public IMediator
{
    Light* light;
    Switch* sw;
public:
    void setLight(Light* l);
    void setSwitch(Switch* s);
    void notify(void* sender, string event) override;
};