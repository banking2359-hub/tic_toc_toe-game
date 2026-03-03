#include<iostream>
using namespace std;

int main() {
    float n;
    cin >> n;
    if(n>0) {
        cout << "the number is posetive" << endl;
    }
    else if(n==0) {
        cout << "the number is neither posetive or negative" << endl;
    }
    else {
        cout << "the number is negative" << endl;
    }

}