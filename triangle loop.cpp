#include <iostream>
using namespace std;


int main() {
    for (int a=1; a<=9; a++) {
        if(a%2==0)continue;

        for(int b=9; b>=1; b--) {
            if(b>a)
                cout<<" ";
            else {
                if(b==a || b==1||b==2||b==(a-1))cout<<"*"<<" ";
                else cout<<"  ";
            }
        }
        cout<<endl;

    }
    for(int a=8; a>=1; a--) {
        if(a%2==0)continue;
        for(int b=8; b>=a; b--)
            cout<<" ";
        for(int c=1; c<=a; c++) {
            if(c==1 || c==a ||c==2 || c==(a-1))
                cout<<"* ";
            else
                cout<<"  ";
        }

        cout<<endl;


    }
}
