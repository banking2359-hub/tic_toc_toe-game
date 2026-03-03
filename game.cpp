#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;


char  playerChoice() {
    char player;

    do {
        cout<<" --------------------\n";
        cout<<"  Enter your player\n";
        cout<<" --------------------\n";
        cout<<"  'r'  for Rock\n";
        cout<<"  'p'  for paper\n";
        cout<<"  's'  for scissor\n";
        cin>>player;
    } while(player!='r' && player!='s' && player!='p');
    switch(player) {
    case 's':
        cout<<"\t your player is scissor";
        break;
    case 'r':
        cout<<"\t your player is Rock";
        break;
    default :
        cout<<"\t your player is paper";
        break;
    }
    return player;
}

char computerChoice() {
    char computer;
    int second=time(NULL);
    srand(second);
    int num=1+rand()%3;

    switch(num) {
    case 1:
        cout<<"\n \t computer's player is scissor";
        computer='s';
        break;
    case 2:
        cout<<"\n \t computer's player is Rock";
        computer='r';
        break;
    case 3:
        cout<<"\n \t computer's player is paper";
        computer='p';
        break;
    }
    return computer;
}

void choice(char play,char com) {
    cout<<"\n \n \t --------------";
    switch (play) {
    case 'r':
        if(com=='r')cout<<"\n \t  oops No win";
        else if(com=='s')cout<<"\n \t  you win 😁";
        else cout<<"\n \t  you lose 😮‍💨";
        break;
    case 's':
        if(com=='s')cout<<"\n \t  oops No win";
        else if(com=='p')cout<<"\n \t  you win 😁";
        else cout<<"\n \t  you lose 😮‍💨";
        break;
    case 'p':
        if(com=='p')cout<<"\n \t  oops No win";
        else if(com=='r')cout<<"\n \t  you win 😁";
        else cout<<"\n \t  you lose 😮‍💨";
        break;
    }
 cout<<"\n \t --------------";
}

int main() {
    char player,computer;

    player=playerChoice();
    computer=computerChoice();
    choice(player,computer);
}