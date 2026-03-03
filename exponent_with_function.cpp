#include <iostream>
#include<iostream>
using namespace std;

int exp(int A,unsigned int n) {

if(n==0) return 1;
return A*exp(A,n-1);
}


int main() {
    int A,n;
    cout << "enter the base " << endl;
    cin >> A;
    cout << "enter the exponent" << endl;
    cin >> n;
    cout<<exp(A,n);
}

