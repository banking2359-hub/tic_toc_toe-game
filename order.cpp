#include <iostream>
#include <iostream>
#include <cmath>
using namespace std;
string  suffix(int n){
    switch (n){
        case 1: 
           return  "\u02E2\u1D57";
            break;
        case 2:
            return "\u207F\u1D48";
            break;
        case 3:
            return "\u02B3\u1D57";
            break;  
        default:
            return "th";
    }
}
void order(int num[],int size){
for (int i=0;i<size;i++){
    for(int j=i+1;j<size;j++){
    if(num[i]>num[j]){
        int temp=num[j];
        num[j]=num[i];
        num[i]=temp;
    }
     
    }
}
for(int i=0;i<size;i++){
    cout<<num[i]<<' ';
}
}
int main(){
 
int num[10];

for(int i=0;i<sizeof(num)/sizeof(int);i++){

    while(true){
        cout<<"Enter the "<<i+1 <<suffix(i+1)<<" number : ";
        if(!(cin>>num[i])){
            cout<<"invalid input ,please enter numeric value only : ";
            cin.clear();
            cin.ignore(100, '\n');
            continue;
        }
        break;
    }
}
order(num,sizeof(num)/sizeof(num[1]));
}