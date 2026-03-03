#include <iostream>
#include <string>
using namespace std;

int swap(int  num[],int size);

int main() {
    string scor[][3]= {
        {"maths","A+","95"},
        {"english","A","85"},
        {"History","A+","91"},
        {"global","A","87"},
        {"c++","A+","94"},
        {"emering ⚙","A+","90"},
        {"Anthropology","A+","93"},
        {"⚙️","4 GPA"}
    };

    int row=sizeof(scor)/sizeof(scor[0]);
    int column =sizeof(scor[0])/sizeof(scor [0][0]);

    for(int i=0; i<row; i++) {
        cout<<i+1<<". ";
        for(int j=0; j<column; j++) {

            cout<<scor[i][j]<<"  ";
        }
        cout<<endl;
    }
}



