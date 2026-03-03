#include<iostream>
//#include <string >
#include <cmath>

using namespace std;

int main() {
    /* int a;
     cout << "enter any number" << endl;
     cin >> a;
     if(a==1) {
         cout << "the number is neither" << endl;
     }
     else if(a%2==0) {
         cout << "the number is even" << endl;
     }
     else {
         cout << "the number is odd" << endl;
     }*/






    /* int a,b,c;

     cout << "enetr the number" << endl;
     cin >> a>>b>>c;
     if(a>b) {
         if(a>c) {
             cout << "the largeset number is "<<a << endl;
         }
         else {
             cout << "the largeset number is "<<c<< endl;
         }
     }
     else if(b>c) {

         cout << "the largeset number is "<<b << endl;
     }
     else if (c>a) {
         cout << "the largest number is "<<c << endl;
     }
     else {
         cout << "the numbers are equal" << endl;
     }
     */




    /*int  a,b,c;
    cout << "enter the number " << endl;
    cin>>a>>b>>c;
    cout<<" the ascending order of this three number is ";
    if (a<b) {
        if (a<c) {

            if(b<c)
                cout<<a<<","<<b<<","<<c;
            else
                cout<<a<<"," <<c<<"," <<b ;
        }
        else {
            cout <<c <<","<<a<<","<<b;






        }
    }
    else if(b<a) {
        if(a<c)
            cout<<b<<"," <<a<<"," <<c;
        if(c<a) {
            if(c<b)
                cout <<c<<","<<b << ","<<a;
            else
                cout <<b<<","<<c<<"," <<a;
        }


    }
    else if(c<a) {
        cout <<c<<","<<b<<"="<<a;
    }
    else
        cout <<c<<"="<<b<<"="<<c;
        */






    /* int i,j,rows,space;
     cout<<"enter the no of rows: ";
     cin>>rows;
     for(i=1; i<=rows; i++)
     {
         for(space=rows; space>i; space--)
             cout<<" ";
         for(j=0; j<i; j++)
             cout<<"* ";
         cout<<endl;
     }
     /*int a,b,c;
     cout<<"enter two numbers";
     cin>>a>>b;
     c=a>>b;
     cout<<"the result of c is"<<c;
     return 0;*/

    /*  int x,y;
      char p;
      cout << "enter the first number" << endl;
      cin >> x;
      cout << "enter the secondnumber" << endl;
      cin >> y;
      cout << "enter your operator(+,-,*,/,%) only" << endl;
      cin >> p;
      switch(p) {
      case '+':
          cout <<x<<"+"<<y<<"="<<x+y << endl;

      case '-':
          cout <<x<<"-"<<y<<"="<<x-y<< endl;
          break;
      case '*':
          cout <<x<<"*"<<y<<"="<<x*y << endl;

          break;
      default:
          cout << "error 馃槶" << endl;
      case '/':
          cout <<x<<"/"<<y<<"="<<x/y << endl;
          break;
      case '%':
          cout <<x<<"%"<<y<<"="<<x%y << endl;
          break;


      }*/


    /*  int a,b,c;
      cout << "enter three number" << endl;
      cin >> a>>b>>c;
      if ((a>=b)&&(a>=c)) {
          if(b>=c)
              cout <<c<< ","<<b<<","<<a << endl;

          else
              cout <<b<< ","<<c<<","<<a << endl;





      }
      else if(b>=c) {
          if(a>=c)
              cout <<c<< ","<<a<<","<<b << endl;
          else
              cout <<a<< ","<<c<<","<<b << endl;


      }
      else if(b>=a)
          cout <<a<< ","<<b<<","<<c << endl;
      else
          cout <<b<< ","<<a<<","<<c<< endl;



    */


    /*   //using addition and subtraction
       int a, b;

       // Input values for the two variables
       cout << "Enter the value of a: ";
       cin >> a;
       cout << "Enter the value of b: ";
       cin >> b;

       // Display original values
       cout << "Before swapping: a = " << a << ", b = " << b << endl;

       // Swap without using a third variable
       a = a ^ b;  // Step 1: XOR a and b
       b = a ^ b;  // Step 2: XOR the result with b to get the original a
       a = a ^ b;  // Step 3: XOR the result with the new b to get the original b

       // Display swapped values
       cout << "After swapping: a = " << a << ", b = " << b << endl;


    */

    /*//using bitwise xor

        int a, b;

        // Input values for the two variables
        cout << "Enter the value of a: ";
        cin >> a;
        cout << "Enter the value of b: ";
        cin >> b;

        // Display original values
        cout << "Before swapping: a = " << a << ", b = " << b << endl;

        // Swap without using a third variable
        a = a ^ b;  // Step 1: XOR a and b
        b = a ^ b;  // Step 2: XOR the result with b to get the original a
        a = a ^ b;  // Step 3: XOR the result with the new b to get the original b

        // Display swapped values
        cout << "After swapping: a = " << a << ", b = " << b << endl;
        */







    /*
        int num;         // Variable to store each input
        int count = 0;   // Counter for numbers greater than 50

        // Read 10 integers
        cout << "Enter 10 integers between 0 and 100:" << endl;
        for (int i = 0; i < 10; i++) {
            cin >> num;

            // Validate the input range
            if (num < 0 || num > 100) {
                cout << "Please enter a number in the range 0-100." << endl;
                i--; // Repeat this iteration

            }

            // Check if the number is greater than 50
            if (num > 50) {
                count++;
            }
        }

        // Display the result
        cout << "The number of integers greater than 50 is: " << count << endl;*/



    /*
    for (int n=10;n<=49;n++){
    if(n==20 || n==30 || n==40)
    cout  << endl <<endl;
    cout <<n <<' ';
    }
    */




    for (int num = 2; num <= 100; num++) {

        bool p=true;
        for (int divisor = 2; divisor < num; divisor++) {
            if (num % divisor == 0) {
                p=false;
                break;
            }
        }


        if (p) {
            cout << num << " ";
        }
    }



    /*int num,count=0;
    cin>>num;
    if(num==0)
    cout <<"1 digit";
    else{
    while(num!=0){
    num/=10;
    count++;
    }
    cout <<count <<" "<<"digits" ;

    }*/



    /*  int num,sum=0,pr=1,k;

      cin>>num;

      for(int x=1; x<=num; x++) {
          for(k=1; k<=x; k++) {
              pr*=k;

          }
          if(x<num)
          cout << x<<"!" <<"+";
          else
          cout <<num<<"!";

          sum+=pr;
          pr=1;

      }

      cout <<"="<<sum ;*/

    /*
        for(int x=1; x<=5; x++)
        {
            char y=65;
            for(int z=1; z<=x; z++) {

                cout<<" "<<y;
                y++;
            }

            cout<<endl <<endl;
        }*/







    /* char y=97;

      for(int x=1; x<=5; x++)
      {

          for(int z=1; z<=x; z++) {

              cout<<" "<<y;
              y++;
          }

          cout<<endl <<endl;
      }
    */


}




    