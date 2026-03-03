#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
int array[]={10,33,42,53,5,75,46,45};
int size =sizeof(array)/sizeof(int);
int search;
bool check=false;
int index;
cout<<"Enter the number you want to find :";
cin>>search;

for(int i=0;i<size;i++){
    if(array[i]==search){
        check=true;
        index=i;
        break;
    }
}

if(check)
   cout<<"your number is found at index :"<<index;
   else cout<<"your number is not found in the array";
}
