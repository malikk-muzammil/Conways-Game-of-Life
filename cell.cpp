#include "Cell.h"

Cell::Cell()
{
    alive = false;
}

void Cell::setAlive(bool value)
{
    alive = value;
}

bool Cell::isAlive()
{
    return alive;
}