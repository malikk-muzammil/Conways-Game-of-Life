#ifndef CELL_H
#define CELL_H

class Cell
{
private:
    bool alive;

public:
    Cell();

    void setAlive(bool value);
    bool isAlive();
};

#endif