#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
  int array[] = {10, 33, 42, 53, 56, 75, 76, 85};
  int size = sizeof(array) / sizeof(int);

  int search;
  bool check = false;
  int index;
  cout << "Enter the number you want to find :";
  cin >> search;

  if (search >= array[size / 2])
  {
    for (int i = size / 2; i < size; i++)
    {
      if (array[i] == search)
      {
        check = true;
        index = i;
        break;
      }
    }
  }
  else {
    for(int i=0;i<size/2;i++){
    if(array[i]==search){
        check=true;
        index=i;
        break;
    }
}
  }

  if (check)
    cout << "your number is found at index :" << index;
  else
    cout << "your number is not found in the array";
}