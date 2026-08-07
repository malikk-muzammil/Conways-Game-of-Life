#ifndef GRID_H
#define GRID_H

#include "Cell.h"

class Grid
{
private:
    static const int ROWS = 20;
    static const int COLS = 40;

    Cell cells[ROWS][COLS];

public:
    Grid();

    void display();
    void clear();
    void randomize();

    void createBlock();
    void createBlinker();
    void createGlider();
    void createToad();

    int countNeighbours(int row, int col);

    void setCell(int row, int col, bool value);

    void nextGeneration();
};

#endif