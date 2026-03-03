#include <iostream>
#include <cmath>
using namespace std;
long reverse(int orignal)
{
    long reversed = 0;
    while (orignal > 0)
    {
        reversed = reversed * 10 + orignal % 10;
        orignal /= 10;
    }
    return reversed;
}
int main()
{
    int n;
    cout << "Enter a number you want to reverse :";
    cin >> n;
    cout << "the reversed number for " << n << " is: " << reverse(n);
}