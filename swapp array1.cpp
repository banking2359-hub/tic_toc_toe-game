#include <iostream>
#include <string>
using namespace std;

int swap(int  num[],int size);

int main() {
    int  nums[]= {1,4,4,2,7,5,6,4,1,5};
    int size=sizeof(nums)/sizeof(int);
    cout<<"Before swapping \n";
    for(int num:nums)cout<<num<<",";

    for(int i=0; i<size; i++) {
        for(int j=(i+1); j<size; j++) {
            if(nums[j]<nums[i]) {
                nums[i]+=nums[j];
                nums[j]=nums[i]-nums[j];
                nums[i]=nums[i]-nums[j];
            }
        }
    }
    cout<<"\nAfter swapping \n";
    for(int num:nums)cout<<num<<",";


}

