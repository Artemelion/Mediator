#include "Switch.h"
#include "IMediator.h"

Switch::Switch(IMediator* m)
{
    mediator = m;
}

void Switch::press()
{
    mediator->notify(this, "switch_pressed");
}