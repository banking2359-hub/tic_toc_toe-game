#include <iostream>
#include <fstream>
#include <string>
using namespace std;



int
main()
{
    fstream file;
    char alpha;

    file.open("file.txt", ios::in);
    file.seekg(-1, ios::end);

    for (int i = 0; i < 26; i++)
    {
        file.get(alpha);
        cout << alpha << " ";
        file.seekg(-2, ios::cur);
    }
}
