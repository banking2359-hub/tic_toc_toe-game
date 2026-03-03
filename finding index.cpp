#include <iostream>
#include <string>
using namespace std;

int search(int  array[],int size,int element);

int main() {
    int  nums[]= {1,4,4,2,5,6,4,1,5};
    int size=sizeof(nums)/sizeof(int);
    int index[size];
    int num;

    cout<<"Enter the element: ";
    cin>>num;
    for(int i=0; i<size; i++) {
        if(nums[i]==num) index[i]=i;
        else index[i]=-1;
    }
    int count=0;
    for( int i=0; i<size; i++) {
        if(index[i]!=-1 && count!=0) {
            cout<<" & "<<index[i];
            count++;
        }
        else if(index[i]!=-1) {
            cout<<num<<" is in index: "<<index[i];
            count++;
        }

    }






}

