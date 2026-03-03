#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main()
{
  int used[6] = {0};
  int age[6];
  cout << "Enter the age of 6 people :\n";
  for (int i = 0; i < 6; i++)
  {
    cin >> age[i];
  }
  srand(time(0));
  int count = 0;
  cout << "the random list of those age : ";
  while (count < 6)
  {
    int random = rand() % 6;
    if (used[random] == 0)
    {
      cout << age[random] << "\t";
      used[random] = 1;
      count++;
    }
  }
}