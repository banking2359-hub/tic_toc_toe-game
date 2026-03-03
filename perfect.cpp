#include <iostream>
#include <cmath>
using namespace std;
bool perfect(int n)
{
    int sum = 0;
    for (int i = 1; i < n; i++)
    {
        if (n % i == 0)
        {
            sum += i;
        }
    }
    if (sum == n)
        return true;
    else
        return false;
}
int main()
{
    int n;
    cout << "enter a number you want to determine whether it is perfect or not :";
    cin >> n;
    if (perfect(n))
        cout << "the number " << n << " is perfect number ";
        else cout << "the number " << n << " is not perfect number ";
}