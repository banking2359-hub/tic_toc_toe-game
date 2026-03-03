#include <iostream>
using namespace std;
#include <iostream>

int intersect(float m1, float b1, float m2, float b2);
float point(float m1, float b1, float m2, float b2, float &x);
float point(float m1, float b1, float x);
int main()
{
    float m1, b1, m2, b2, x = 0.0;
    cout << "Enter M1 and b1 for line 1: ";
    while (true)

    {
        if (!(cin >> m1 >> b1))
        {
            cout << "enter real number only :";
            cin.clear();
            cin.ignore(100, '\n');
            continue;
        }
        break;
    }
    cout << "Enter M2 and b2 for line 2 :";
    while (true)
    {
        if (!(cin >> m2 >> b2))
        {
            cout << "Enter real number only :";
            cin.clear();
            cin.ignore(100, '\n');
            continue;
        }
        break;
    }
    if (intersect(m1, b1, m2, b2) == 1)
    {
        cout << "Line 1 and Line 2 is intersected at (" << point(m1, b1, m2, b2, x)<<"," << point(m1, b1, x) << ") ";
    }
    else
        cout << "they never intersect (they are parallel or overlaped)";
}

int intersect(float m1, float b1, float m2, float b2)
{
    if (m1 != m2)
        return 1;
    else
        return 0;
}
float point(float m1, float b1, float m2, float b2, float &x)
{
    x =(b2 - b1) / (m1 - m2);
    return x;
}
float point(float m1, float b1, float x)
{
    float y = (m1 * x) + b1;
    return y;
}