#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Grid.h"

using namespace std;

Grid::Grid()
{
    clear();
}

void Grid::display()
{
    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            if (cells[i][j].isAlive())
            {
                cout << "O";
            }
            else
            {
                cout << ".";
            }
        }

        cout << endl;
    }
}

void Grid::clear()
{
    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            cells[i][j].setAlive(false);
        }
    }
}

void Grid::randomize()
{
    srand(time(0));

    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            int randomNumber = rand() % 2;

            if (randomNumber == 0)
            {
                cells[i][j].setAlive(false);
            }
            else
            {
                cells[i][j].setAlive(true);
            }
        }
    }
}

int Grid::countNeighbours(int row, int col)
{
    int count = 0;

    for (int i = row - 1; i <= row + 1; i++)
    {
        for (int j = col - 1; j <= col + 1; j++)
        {
            if (i >= 0 && i < ROWS && j >= 0 && j < COLS)
            {
                if (i == row && j == col)
                {
                    continue;
                }

                if (cells[i][j].isAlive())
                {
                    count++;
                }
            }
        }
    }

    return count;
}

void Grid::setCell(int row, int col, bool value)
{
    if (row >= 0 && row < ROWS && col >= 0 && col < COLS)
    {
        cells[row][col].setAlive(value);
    }
}

void Grid::nextGeneration()
{
    Cell nextCells[ROWS][COLS];

    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            int neighbours = countNeighbours(i, j);

            if (cells[i][j].isAlive())
            {
                if (neighbours == 2 || neighbours == 3)
                {
                    nextCells[i][j].setAlive(true);
                }
                else
                {
                    nextCells[i][j].setAlive(false);
                }
            }
            else
            {
                if (neighbours == 3)
                {
                    nextCells[i][j].setAlive(true);
                }
                else
                {
                    nextCells[i][j].setAlive(false);
                }
            }
        }
    }

    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            cells[i][j].setAlive(nextCells[i][j].isAlive());
        }
    }
}
void Grid::createBlock()
{
    clear();

    setCell(5, 5, true);
    setCell(5, 6, true);
    setCell(6, 5, true);
    setCell(6, 6, true);
}

void Grid::createBlinker()
{
    clear();

    setCell(5, 4, true);
    setCell(5, 5, true);
    setCell(5, 6, true);
}

void Grid::createGlider()
{
    clear();

    setCell(2, 3, true);
    setCell(3, 4, true);
    setCell(4, 2, true);
    setCell(4, 3, true);
    setCell(4, 4, true);
}

void Grid::createToad()
{
    clear();

    setCell(5, 5, true);
    setCell(5, 6, true);
    setCell(5, 7, true);

    setCell(6, 4, true);
    setCell(6, 5, true);
    setCell(6, 6, true);
}