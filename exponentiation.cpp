#include <iostream>
using namespace std;

int exponentiation(int A,int N ){
   if(N==1) return A;
   else return A*exponentiation(A,N-1);
}

int main(){
   int base,power;
   cout<<"enter base:";
   cin>>base;
   cout<<"enter power:";
   cin>>power;
   cout<<"the value of "<<base<<"^"<<power<<" is :"<<exponentiation(base,power) ;
}