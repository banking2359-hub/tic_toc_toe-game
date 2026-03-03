#include <iostream>
#includreae <cstdlib>
#include <string>
using namespace std;
struct employee
{
    string name;
    int salary;
};
void updateSalary(employee *e)
{
    for (int i = 0; i < 1; i++)
    {
        e[i].salary += (e[i].salary * .2);
    }
}
void display(employee *e)
{
    for (int i = 0; i < 1; i++)
    {
        cout << "\t the information for employee " << i + 1 << " :\n";
        cout << "\t \t name of employee :" << e[i].name << endl;
        cout << "\t \t salary of employee :" << e[i].salary << endl;
    }
}
int main()
{
    employee p[1];
    employee *e = p;

    for (int i = 0; i < 1; i++)
    {
        cout << "enter the name of employee " << i + 1 << " :\n";
        cin >> e[i].name;
        cout << "enter the salary of employee " << i + 1 << " :\n";
        cin >> e[i].salary;
    }
    updateSalary(e);
    display(e);
}
