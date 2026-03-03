#include <iostream>
using namespace std;

void passByReference(int &a) {
    a = 10;
}

int main() {
    int num = 5;
    passByReference(num);
    cout << "Value of num after passByReference: " << num << endl;
    return 0;
}
