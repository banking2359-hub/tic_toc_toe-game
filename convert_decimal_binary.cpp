#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
void conv(int n){
  int display=n;
  int binary[100];
  int count=0;
  while(n>0){
      binary[count]=n%2;
      n/=2;
      count++;
  }
  cout<<"the binary number for decimal "<<display<<" is :";
  for(int i=--count;i>=0;i--){
    cout<<binary[i]<<" ";
  }
}
int main()
{
int decimal;
cout<<"enter the decimal number :";
cin>>decimal;
conv(decimal);
}
