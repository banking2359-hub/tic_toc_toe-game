#include <iostream>
using namespace std;
#include <string>
string grade( int total){
        if(total>=90) return "A+";
        else  if(total>=85) return "A";
        else  if(total>=80) return "A-";
        else  if(total>=75) return "B+";
        else  if(total>=70) return "B";
        else  if(total>=65) return "B-";
        else  if(total>=60)return "C+";
        else  if(total>=50) return "C";
        else  if(total>=45) return "C-";
        else  if(total>=40) return "D";
        else  return "F";
}
int main() {
   float score[4];
   for (int i=0;i<4;i++){
   int  temp[2];
    int sum=0;
    
        cout<<"enter mid exam for student "<<i+1<<":";
        while (true){
            if(!(cin>>temp[0])){
                cout<<"enter the number only:";
                cin.clear();
                cin.ignore(100,'\n');
                continue;
            }
            if(temp[0]<0 || temp[0]>30) {
                cout<<"out of the mark [0-30] :";
                continue;
            }
         break;
        }
          
        cout<<"enter final exam for student "<<i+1<<":";
         while (true){
            if(!(cin>>temp[1])){
                cout<<"enter the number only:";
                cin.clear();
                cin.ignore(100,'\n');
                continue;
            }
            if(temp[0]<0 || temp[1]>70) {
                cout<<"out of the mark [0-70] :";
                continue;
            }
         break;
        }
    sum=temp[0]+temp[1];
    score[i]=sum;
   }
for (int i=0;i<4;i++){
    cout<<"student "<<i+1<<":"<<grade(score[i])<<endl;
}
}

    