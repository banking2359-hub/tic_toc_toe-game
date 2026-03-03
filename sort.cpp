#include <iostream>
using namespace std;
void sort(int array[], int size)
{
    for (int i = 0; i < size; i++)
    {
        for (int j = i+1; j < size; j++)
        {
            if (array[j] > array[i])
            {
                int temp = array[i];
                array[i] = array[j];
                array[j] = temp;
            }
        }
    }
}
int main()
{
    int array[10];
    int size = sizeof(array) / sizeof(int);
    for (int i = 0; i < size; i++)
    {
        cout << "enetr element " << i + 1 << " :";
        while(true){
            if(!(cin>>array[i])){
                cin.clear();
                cin.ignore(1000,'\n');
                continue;
            }
            break;
        }
    }
    sort(array, size);
    cout << "the asending order of the number is :\n";
    for (int i = 0; i < size; i++)
    {
        cout<<array[i]<<",";
    }
}