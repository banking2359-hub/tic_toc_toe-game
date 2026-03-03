#include <iostream>
using namespace std;


int main() {
    int c=1;
    for (int a=1; a<=5; a++) {
        for(int b=1; b<=c; b++)
            cout <<" " <<"*";
        c+=2;
        cout<<endl<<endl;

    }
}
