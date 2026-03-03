#include<iostream>
using namespace std;

int main() {
    /*
        for(int a=1; a<=5; a++) {
            if (a%2==0)
                continue;

            for(int b=4; b>=a; b--)
                cout << " ";

            for(int c=1; c<=a; c++)
                cout << "*" <<" ";


            cout  << endl;
        }*/

    /*
    for (int a=4; a>=1; a--) {
        if(a%2!=0) {
            for(int b=4; b>=a; b--)
                cout << " " ;
            for(int c=a; c>=1; c--)
                cout << "*" <<" ";
        }
        cout<< endl;
    }



    /*float sum;
    for (int i=1; i<=30; i++) {
        float pr;
        pr=i*2;
        if(i<30)
            cout <<pr<<"/3"<<" + ";
        else
            cout <<"60/3"<<" ";
        sum+=pr;
    }
    cout << "=" << sum <<"/3 "<<"="<<(sum/3);*/





    /*   void add(int & x,int &) {
           x=60;
          int   y=1;


        }
        int main() {
            int x=10,y=50,n;
            add(x,y);
            cout << "&##" << x<<endl;
           // cout <<n;
        }*/

    float Mark1,Mark2,Mark3;
    cout << "Enter the marks for three exams : \n";
    cin>>Mark1>>Mark2>>Mark3;
    
    

    if(Mark1>=40 && Mark2>=40 && Mark3>=40)
        cout << "pass";
    else if((Mark1>=40 && Mark2>=40)||(Mark1>=40 && Mark3>=40)||(Mark2>=40 && Mark3>=40))
    {
        float average;
        average=(Mark1+Mark2+Mark3)/3;

        if(average >=50)
            cout << "Pass";
        else
            cout << "Fail";
    }
    else
        cout << "Fail";



}


