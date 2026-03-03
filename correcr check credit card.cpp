#include <iostream>
#include <string>
using namespace std;

//int swap(int  num[],int size);

int main() {
    string card;
    int result,even=0,odd=0;

    cout<<"Enter credit card number:\n";
    cin>>card;

    for(int i=card.size()-2; i>=0; i-=2) {
        even+=(int(card[i]-48)*2)%10 +(( (int(card[i]-48)*2)/10)%10);
    }
    for(int i=card.size()-1; i>=0; i-=2) {
        odd+=card[i]-48;
    }

    result =odd+even;
    cout<<"***************************\n";
    if(result%10==0)cout<<" "<<card<<" is valid\n";
    else cout<<" "<<card<<" is invalid\n";
    cout<<"***************************\n";

}