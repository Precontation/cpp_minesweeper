#include <iostream>
#include <vector>
#include <string>

using namespace std;

vector<vector<int> > createGrid(int size)
{
    vector<vector<int> > grid(size, vector<int>(size, 0));
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            if (rand() % 4 == 0)
            {
                grid[i][j] = 1; // bomb
            }
            else
            {
                grid[i][j] = 0; // empty
            }
        }
    }

    return grid;
}

void printGridDev(vector<vector<int> > grid)
{
    cout << "  0 1 2 3 4 5 6 7 8 9" << endl;
    for (int i = 0; i < grid.size(); i++)
    {
        cout << i << " ";
        for (int j = 0; j < grid[i].size(); j++)
        {
            if (grid[i][j] == 1)
            {
                cout << "■ ";
            }
            else
            {
                cout << "□ ";
            }
        }
        cout << endl;
    }
}

void printGrid(vector<vector<int> > grid)
{
    cout << "  0 1 2 3 4 5 6 7 8 9" << endl;
    for (int i = 0; i < grid.size(); i++)
    {
        cout << i << " ";
        for (int j = 0; j < grid[i].size(); j++)
        {
            if (grid[i][j] == 0)
            {
                cout << "■ ";
            }
            else
            {
                cout << grid[i][j] << " ";
            }
        }
        cout << endl;
    }
}

int main()
{
    srand(time(0));
    vector<vector<int> > bombGrid = createGrid(10);
    vector<vector<int> > grid = vector<vector<int> >(10, vector<int>(10, 0));

    printGrid(grid);
    
    while(true) {
        cout << "Type 'f' to flag a cell or press 'r' to reveal a cell." << endl;
        string command;
        cin >> command;
        if (command == "f" || command == "flag")
        {
            cout << endl << "Type 'b' to go back." << endl;
            string x;

            cout << "Enter the x coordinate of the cell to flag (0-9): " << endl;
            cin >> x;
            while ((stoi(x) > 0 && stoi(x) < 9) || x == "b" || x == "back")
            {
                cout << "Enter the x coordinate of the cell to flag (0-9): " << endl;
                cin >> x;
            }
            
            if (x == "b" || x == "back")
            {
                continue;
            }

            cout << "Enter the y coordinate of the cell to flag (0-9): " << endl;
            string y;

            cout << "Enter the y coordinate of the cell to flag (0-9): " << endl;
            cin >> y;
            while ((stoi(y) > 0 && stoi(y) < 9) || y == "b" || y == "back")
            {
                cout << "Enter the y coordinate of the cell to flag (0-9): " << endl;
                cin >> y;
            }
            if (y == "b" || y == "back")
            {
                continue;
            }
            cin >> y;
        }
        else if (command == "r" || command == "reveal")
        {

        }
        else
        {
            cout << endl << "Invalid command. Please try again." << endl;
        }
    }
    return 0;
}