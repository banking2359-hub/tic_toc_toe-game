#include <iostream>
using namespace std;
 float rectangle(float w,float h){
    return w*h;
 }
void diagram(float w,float h){
    for (double i=1;i<=h;i++){
        for(double j=1;j<=w;j++){
           if(i!=1 && i!=h){
            if(j==1 || j==w){
                cout<<" * ";
            }
            else{
                cout<<"   ";
            }
           }
           else{
            cout<<" * ";
           }
        }
        cout<<endl;
    }
   }

int main(){
    float width , height ;
    cout <<"Enter width and height of rectangle: ";

    while(true){
        if (!(cin>>height>>width)){
            cout<<"Invalid input.please enter numeric value only : ";
            cin.clear();
            cin.ignore(20, '\n');
            continue;
        }
        if(height <=0 || width <=0){
            cout<<"Invalid input. Height and width must be positive numbers.please enter again: ";
            continue;
        }
        break;
    }
cout<<" the area of the rectangle is : "<<rectangle(width,height)<<endl;
diagram(width,height);  
}