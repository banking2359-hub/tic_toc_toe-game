#include <iostream>
using namespace std;
void multiplication(int array1[][3], int array2[][3], int mult[2][3], int row_array1, int col_array1, int row_array2, int col_array2)
{
    for (int i = 0; i < row_array1; i++)
    {

        for (int j = 0; j < col_array2; j++)
        {
            int temp[row_array2];
            int sum = 0;
            for (int k = 0; k < row_array2; k++)
            {
                temp[k] = array1[i][k] * array2[k][j];
                sum += temp[k];
            }
            mult[i][j] = sum;
        }
    }
}
int main()
{
    int array1[2][3];
    int array2[3][3];
    const int row_array1 = sizeof(array1) / sizeof(array1[0]);
    const int col_array1 = sizeof(array1[0]) / sizeof(array1[0][0]);

    const int row_array2 = sizeof(array2) / sizeof(array2[0]);
    const int col_array2 = sizeof(array2[0]) / sizeof(array2[0][0]);

    int mult[row_array1][col_array2];
    const int row_mult = sizeof(mult) / sizeof(mult[0]);
    const int col_mult = sizeof(mult[0]) / sizeof(mult[0][0]);

    cout << ",,,,,,,,,,,matrix A ,,,,,,,,,,,,\n";
    for (int i = 0; i < row_array1; i++)
    {
        for (int j = 0; j < col_array1; j++)
        {
            cout << "Enter A" << i + 1 << j + 1 << " :";
            while (true)
            {
                if (!(cin >> array1[i][j]))
                {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    continue;
                }
                break;
            }
        }
    }
    cout << ",,,,,,,,,,,matrix B ,,,,,,,,,,,,\n";
    for (int i = 0; i < row_array2; i++)
    {
        for (int j = 0; j < col_array2; j++)
        {
            cout << "Enter B" << i + 1 << j + 1 << " :";
            while (true)
            {
                if (!(cin >> array2[i][j]))
                {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    continue;
                }
                break;
            }
        }
    }

    cout << "\tmatrix A you entered :\n";
    for (int i = 0; i < row_array1; i++)
    {
        cout << "\t" << "\t";
        for (int j = 0; j < col_array1; j++)
        {
            cout << array1[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\tmatrix B you entered :\n";
    for (int i = 0; i < row_array2; i++)
    {
        cout << "\t" << "\t";
        for (int j = 0; j < col_array2; j++)
        {
            cout << array2[i][j] << " ";
        }
        cout << endl;
    }

    multiplication(array1, array2, mult, row_array1, col_array1, row_array2, col_array2);
    cout << "\t,,,,,,,,,,A * B,,,,,,,,,,,\n";
    for (int i = 0; i < row_mult; i++)
    {
        cout << "\t" << "\t";
        for (int j = 0; j < col_mult; j++)
        {
            cout << mult[i][j] << " ";
        }
        cout << endl;
    }
}