#include <iostream>
using namespace std;
int add(int a,int b){
    return a+b;
}
int add(float a,float b){
    return a+b;
}

int main(){
   cout<<add(float(2),float(3));
}