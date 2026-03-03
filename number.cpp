#include <iostream>
using namespace std;

int factorial(int n){
    if(n==1) return 1;
    else return n*factorial(n-1);
}

int main(){
    double sum=1;
    for(int i=1;i<20;i++){
       i==1? cout<<"1"<<" + 1/"<<i<<"!": cout<<" + 1/"<<i<<"!";
       sum+=float(1)/factorial(i);
    }
    cout<<"= "<<sum;
}