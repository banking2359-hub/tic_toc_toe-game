#include <iostream>
using namespace std;

int main()
{
    int r, c;
    cout << "enter the number of row :";
    cin >> r;
    cout << "enter the number of colomun :";
    cin >> c;

    int **ptr = new int *[r];
    for (int i = 0; i < r; i++)
    {
        ptr[i] = new int[c];
    }

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cin >> ptr[i][j];
        }
    }

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cout <<ptr[i][j] << " ";
        }
        cout << endl;
    }

}