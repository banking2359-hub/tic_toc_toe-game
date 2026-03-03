#include <iostream>
#include <utility>
using namespace std;
pair<int, int> deced(int array[], int size)
{
    int max = array[0];
    int min = array[0];
    for (int i = 1; i < size; i++)
    {
        if (array[i] > max)
            max = array[i];
        if (array[i] < min)
            min = array[i];
    }
    return {max,min};
}

int main()
{
    int n[10];
    for(int i=0;i<10;i++){
        cout<<"Enter element "<<i+1<<" :";
        cin>>n[i];
    }
   auto result = deced(n,10);
   cout<<"    the maximum element in the list is :"<<result.first;
   cout<<"\n    the minimum element in the list is :"<<result.second;
}