#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
bool check(char space[],char player,char computer);
void board(char space[]);
void winer(char space[],char player,char computer) ;
int main()
{

    char player='X';
    char computer='O';

    char space[]= {' ',' ',' ',' ',' ',' ',' ',' ',' '};
    int playerMove;
    int computerMove;
    int playerChoice;
    do {
        cout<<"1.one player\n2.two player\n";
        cin>>playerChoice;
    } while(playerChoice!=1 && playerChoice!=2);

    board (space);
    if(playerChoice==1) {
        do {
            do {
                cout<<"enter the number b/n [1-9]\n";
                cin>>playerMove;
                playerMove--;
            } while( (playerMove<0 || playerMove >8) || (space[playerMove]!=' '));
            space[playerMove]=player;
            if(space[0]!=' ' &&space[1]!=' '&&space[2]!=' '&&space[3]!=' '&&
                    space[4]!=' ' &&space[5]!=' '&&space[6]!=' '&&space[7]!=' '&&
                    space[8]!=' ' ) goto end;
            do {
                srand(time(0));
                computerMove=rand()%9;
            } while(space[computerMove]!=' ');
            space[computerMove]=computer;
end:
            board (space);
        } while(check(space,player,computer));
    }
    else if(playerChoice ==2) {
        do {
            do {
                cout<<"\"X\" enter the number b/n [1-9]\n";
                cin>>playerMove;
                playerMove--;
            } while( ((playerMove<0 || playerMove >8) || (space[playerMove]!=' '))&&(space[0]==' ' ||space[1]==' '||space[2]==' '||space[3]==' '||
                     space[4]==' ' ||space[5]==' '||space[6]==' '||space[7]==' '||
                     space[8]==' ' ));
            space[playerMove]=player;

            if(space[0]!=' ' &&space[1]!=' '&&space[2]!=' '&&space[3]!=' '&&
                    space[4]!=' ' &&space[5]!=' '&&space[6]!=' '&&space[7]!=' '&&
                    space[8]!=' ' ) goto end1;
            board (space);
            do {
                cout<<"\"O\" enter the number b/n [1-9]\n";
                cin>>computerMove;
                computerMove--;
            } while((computerMove<0 || computerMove >8) || (space[computerMove]!=' ')&&(space[0]==' ' ||space[1]==' '||space[2]==' '||space[3]==' '||
                    space[4]==' ' ||space[5]==' '||space[6]==' '||space[7]==' '||
                    space[8]==' ' ));
            space[computerMove]=computer;
end1:
            board (space);
        } while(check(space,player,computer));
    }
    winer(space,player,computer);

}
bool check(char space[],char player,char computer) {
    if((space[0]==space[1]&&space[1]==space[2]&&(space[0]==player||space[0]==computer))||
            (space[3]==space[4]&&space[4]==space[5]&&(space[3]==player||space[3]==computer))||
            (space[6]==space[7]&&space[7]==space[8]&&(space[6]==player||space[6]==computer))||
            (space[0]==space[3]&&space[3]==space[6]&&(space[0]==player||space[0]==computer))||
            (space[1]==space[4]&&space[4]==space[7]&&(space[1]==player||space[1]==computer))||
            (space[2]==space[5]&&space[5]==space[8]&&(space[2]==player||space[2]==computer))||
            (space[0]==space[4]&&space[4]==space[8]&&(space[0]==player||space[0]==computer))||
            (space[2]==space[4]&&space[4]==space[6]&&(space[2]==player||space[2]==computer))||
            (space[0]!=' ' &&space[1]!=' '&&space[2]!=' '&&space[3]!=' '&&
             space[4]!=' ' &&space[5]!=' '&&space[6]!=' '&&space[7]!=' '&&
             space[8]!=' ' ))return false;
    else return true;
}

void board(char space[]) {
    cout<<"\t     |     |     \n";
    cout<<"\t  "<<space[0]<<"  |  "<<space[1]<<"  |  "<<space[2]<<"  \n";
    cout<<"\t_____|_____|_____\n";
    cout<<"\t     |     |     \n";
    cout<<"\t  "<<space[3]<<"  |  "<<space[4]<<"  |  "<<space[5]<<"  \n";
    cout<<"\t_____|_____|_____\n";
    cout<<"\t     |     |     \n";
    cout<<"\t  "<<space[6]<<"  |  "<<space[7]<<"  |  "<<space[8]<<"  \n";
    cout<<"\t     |     |     \n";
}

void winer(char space[],char player,char computer) {
    cout<<"\n\t**************\n";
    if((space[0]==space[1]&&space[1]==space[2]&&space[0]==player)||
            (space[3]==space[4]&&space[4]==space[5]&&space[3]==player)||
            (space[6]==space[7]&&space[7]==space[8]&&space[6]==player)||
            (space[0]==space[3]&&space[3]==space[6]&&space[0]==player)||
            (space[1]==space[4]&&space[4]==space[7]&&space[1]==player)||
            (space[2]==space[5]&&space[5]==space[8]&&space[2]==player)||
            (space[0]==space[4]&&space[4]==space[8]&&space[0]==player)||
            (space[2]==space[4]&&space[4]==space[6]&&space[2]==player)) cout<<"\t    X win  \n";
    else if((space[0]==space[1]&&space[1]==space[2]&&space[0]==computer)||
            (space[3]==space[4]&&space[4]==space[5]&&space[3]==computer)||
            (space[6]==space[7]&&space[7]==space[8]&&space[6]==computer)||
            (space[0]==space[3]&&space[3]==space[6]&&space[0]==computer)||
            (space[1]==space[4]&&space[4]==space[7]&&space[1]==computer)||
            (space[2]==space[5]&&space[5]==space[8]&&space[2]==computer)||
            (space[0]==space[4]&&space[4]==space[8]&&space[0]==computer)||
            (space[2]==space[4]&&space[4]==space[6]&&space[2]==computer)) cout<<"\t    O win  \n";
    else cout<<"\t    No win  \n";
    cout<<"\t**************\n";
}