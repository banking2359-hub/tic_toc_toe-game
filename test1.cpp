#include <iostream>
using namespace std;
void accept(int num[][4], int row, int col)
{
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cout << "Enter row " << i + 1 << " colomon " << j + 1 << " :";
            cin >> num[i][j];
        }
    }
}
void trans(int num[][4], int row, int col)
{
    int temp[col][row];
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            temp[j][i] = num[i][j];
        }
    }
    cout << "...........transponse value..........\n";
    for (int i = 0; i < col; i++)
    {
        cout << "\t ";
        for (int j = 0; j < row; j++)
            cout << temp[i][j] << " ";
        cout << endl;
    }
}
int main()
{
    int num[2][4];
    int row = sizeof(num) / sizeof(num[0]);
    int col = sizeof(num[0]) / sizeof(num[0][0]);
    accept(num, row, col);
    cout << ".............Orginal matrix.............\n";
    for (int i = 0; i < row; i++)
    {
        cout << "\t ";
        for (int j = 0; j < col; j++)
            cout << num[i][j] << " ";
        cout << endl;
    }

    trans(num, row, col);
}