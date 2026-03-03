#include<iostream>
#include<iomanip>


using namespace std;

double withdraw(double balance);
double deposit();
void show(double balance);

int main () {
    double balance=0;
    int choice=0;

    do {
        cout<<"\t********************\n";
        cout<<"\t Enter your choice\n";
        cout<<"\t********************\n";
        cout<<"\t 1.show balance\n";
        cout<<"\t 2.deposit money\n";
        cout<<"\t 3.withdraw money \n";
        cout<<"\t 4.Exit\n \n";

        cout<<"\t ____";
        cin>>choice;

        cin.clear();
        fflush(stdin);


        switch(choice) {
        case 1:
            show(balance);
            break;
        case 2:
            balance+=deposit();
            show(balance);
            break;
        case 3:
            balance-=withdraw(balance);
            show(balance);
            break;
        case 4:
            cout<<"you existed";
            break;
        default :
            cout<<"invalid choice \n";
        }


    } while(choice!=4);


}

void show( double balance) {
    cout<<"\tyour balance is: "<<setprecision(2)<<fixed<<balance<<" Birr \n";
}

double deposit() {
    double amount;
    cout<<"Enter the amount of deposit\n";
    cin>>amount;
    if(amount <0) {
        cout<<"invalid amout\n";
        return 0;
    }
    else return amount;
}


double withdraw( double balance) {
    double amount;
    cout<<"Enter the amout you wanna to withdraw\n";
    cin>>amount;
    if(amount >balance) {
        cout<<"Insufficient balance\n";
        return 0;
    }
    else if(amount <0) {
        cout<<"invalid amount\n";
        return 0;

    }
    else return amount;
}
