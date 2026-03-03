#include <iostream>
#include <cstdlib>
#include <string>
using namespace std;
struct address
{
    string city;
    int kebele;
    float housNumber;
};
struct student
{
    int ID;
    string name;
    int age;
    float GPA;
    address a;
};

void display(student s[])
{
    for (int i = 0; i < 5; i++)
    {

        cout << "the information for student " << i + 1 << " :\n";
        cout << "\t  city: " << s[i].a.city << endl;
        cout << "t kebele: " << s[i].a.kebele << endl;
        cout << "\t housNumber: " << s[i].a.housNumber << endl;
        cout << "\t ID :" << s[i].ID << endl;
        cout << "\t name :" << s[i].name << endl;

        cout << "t age:" << s[i].age << endl;

        cout << "\t GPA:" << s[i].GPA << endl;
    }
}
int main()
{

    student s[5];

    for (int i = 0; i < 5; i++)
    {
        cout << "enter the city for student " << i + 1 << " :";
        cin >> s[i].a.city;
        cout << "enter the kebele for student " << i + 1 << " :";
        cin >> s[i].a.kebele;
        cout << "enter the houseNumber for student " << i + 1 << " :";
        cin >> s[i].a.housNumber;
        cout << "enter the ID of student" << i + 1 << " :";
        cin >> s[i].ID;
        cout << "enter the name of  student" << i + 1 << " :";
        cin >> s[i].name;
        cout << "enter the age of  student" << i + 1 << " :";
        cin >> s[i].age;
        cout << "enter the GPA of  student" << i + 1 << " :";
        cin >> s[i].GPA;
    }
    display(s);
}
