#include <iostream>
#include <string>
using namespace std;

//int swap(int  num[],int size);

int main() {
    long  double account;
    cout<<"Enter your account to check if it is valid: \n";
    cin>>account;

    long double temp=account;
    int size=0;
    while(temp!=0) {
        temp=int(temp)/10;
        size++;
    }

    long  double array[size];
    long double temp1=account;
    for(int i=(size-1); i>=0; i--) {
        long double temp=int(temp1)%10;
        temp1=int(temp1)/10;
        array[i]=temp;
    }
    int sum1=0;
    for( int i=(size-2); i>=0; i-=2) {
        if((2*(array[i])/10==0))
            sum1+=2*(array[i]);
        else {
            int temp=2*(array[i]);
            while(temp!=0) {
                sum1+=(temp%10);   ;
                temp/=10;
            }
        }
    }
    int sum2=0;
    for(int i=size-1; i>=0; i-=2) {
        sum2+=array[i];
    }

    int sum3=sum1+sum2;
    cout<<"***********************\n";
    if(sum3%10==0)
        cout<<" your account is valid\n";
    else cout<<"\tnot valid\n";
    cout<<"***********************\n";

}