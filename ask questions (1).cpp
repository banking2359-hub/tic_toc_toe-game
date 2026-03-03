#include <iostream>
#include <string>
using namespace std;

int swap(int  num[],int size);

int main() {
    string questions [][1]= {
        {"1.which is capital city of ethiopia"},
        {"2.c++ is machine language "},
        {"3.what is the function of c++"},
        {"4.when ethiopin medivial period begin"}
    };

    string option[][4]= {
        {"A.Adiss ababa","B.bahir dar","C.Gondar","D.dire dawa"},
        {"A.True","B.False"},
        {"A.to create app","B.to create operating system","C.to develop website","D.all"},
        {"A.1200","B.1270","C.1865","D.1300"}
    };

    char answer[]= {'A','B','D','B'};

    int row_questions=sizeof(questions)/sizeof(questions[0]);
    int column_option=sizeof(option[0])/sizeof(option[0][0]);

    char guess;
    int score;
    for(int i=0; i<row_questions; i++) {
        cout<<"*************************************\n";
        cout<<questions[i][0]<<endl;
        cout<<"*************************************\n";
        for(int j=0; j<column_option && !option[i][j].empty(); j++) {
            cout<<" "<<option[i][j]<<endl;
        }
        cin>>guess;
        guess =toupper(guess);
        if(guess==answer[i]) {
            cout<<"correct\n";
            score++;
        }
        else {
            cout<<"Wrong!\n answer: "<<answer [i]<<endl;
        }
        cout<<endl;
        
    }
    //cout<<"\t**********************************\n";
    cout<<"  ///          Result.         ///\n\n";
    cout<<"  correct answer you get:"<<score<<" out of "<<row_questions<<endl<<endl;
    cout<<"  **********************************\n";

}