#include <iostream>
using namespace std;

void passByValue(int a) {
    a = 10;
}

int main() {
    int num = 5;
    passByValue(num);
    cout << "Value of num after passByValue: " << num << endl;
    return 0;
}
