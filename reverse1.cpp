#include <iostream>
#include <cmath>
using namespace std;
void reversed(int n){
    int reverse[100];
    int size=0;
    while(n>0){
        reverse[size]=n%10;
        n/=10;
        size++;
    }
    for(int i=0;i<size;i++){
        cout<<reverse[i];
    }
   
    
}
int main()
{
   int n;
   cout<<"Enter a number you want to reverse :";
   cin>>n;
   reversed(n);

}