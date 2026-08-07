#include <iostream>
#include "Grid.h"

using namespace std;

int main()
{
    Grid grid;

    int choice;
    int row;
    int col;

    do
    {
        cout << endl;
        cout << "========================================" << endl;
        cout << "       CONWAY'S GAME OF LIFE" << endl;
        cout << "========================================" << endl;
        cout << "1. Display Grid" << endl;
        cout << "2. Set Cell Alive" << endl;
        cout << "3. Randomize Grid" << endl;
        cout << "4. Clear Grid" << endl;
        cout << "5. Next Generation" << endl;
        cout << "6. Run 10 Generations" << endl;
        cout << "7. Pattern Library" << endl;
        cout << "8. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            grid.display();
            break;

        case 2:
            cout << "Enter row (1-20): ";
            cin >> row;

            cout << "Enter column (1-40): ";
            cin >> col;

            row--;
            col--;

            grid.setCell(row, col, true);

            cout << "Cell added." << endl;
            break;

        case 3:
            grid.randomize();
            cout << "Grid randomized." << endl;
            break;

        case 4:
            grid.clear();
            cout << "Grid cleared." << endl;
            break;

        case 5:
            grid.nextGeneration();
            cout << "Next generation:" << endl;
            grid.display();
            break;

        case 6:
            for (int i = 0; i < 10; i++)
            {
                cout << endl;
                cout << "Generation " << i + 1 << ":" << endl;

                grid.display();

                grid.nextGeneration();
            }
            break;

        case 7:
        {
            int patternChoice;

            cout << endl;
            cout << "========== PATTERN LIBRARY ==========" << endl;
            cout << "1. Block" << endl;
            cout << "2. Blinker" << endl;
            cout << "3. Glider" << endl;
            cout << "4. Toad" << endl;
            cout << "5. Back" << endl;
            cout << "Choose pattern: ";
            cin >> patternChoice;

            switch (patternChoice)
            {
            case 1:
                grid.createBlock();
                break;

            case 2:
                grid.createBlinker();
                break;

            case 3:
                grid.createGlider();
                break;

            case 4:
                grid.createToad();
                break;

            case 5:
                break;

            default:
                cout << "Invalid pattern." << endl;
            }

            break;
        }

        case 8:
            cout << "Exiting program..." << endl;
            break;

        default:
            cout << "Invalid choice." << endl;
        }

    } while (choice != 8);

    return 0;
}