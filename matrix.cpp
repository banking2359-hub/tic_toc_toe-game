#include<iostream>
using namespace std;
void  matrix(int array1[2][3], int array2[3][2])
{
    int D[2][2];
  for( int i=0;i<2;i++){
    
    for(int j=0;j<2;j++){
        int C[3];
        int sum=0;
        for(int k=0;k<3 ;k++){
           C[k]=array1[i][k]*array2[k][j];
           sum+=C[k];
        }
     D[i][j]=sum;
    }

  }
  cout<<"\t the muliplication of AxB \n";

 for (int i=0;i<2;i++){
   
    for(int j=0;j<2;j++){
      cout<<"\t" << D[i][j];  
    }
    cout<<endl;
 }
}

int main(){
int A[2][3];
int B[3][2];

cout<<"\t ************ MATRIX A : ************\n";
for (int  i=0 ; i<2 ; i++ )
{
  for(int j=0 ;j<3;j++)
  {
    cout<<"\t "<<" \t A"<<i + 1<<j +1<<" = ";
    cin>>A[i][j];
  } 
   cout<<endl;
}
cout<<"\n \t **************************************\n";
cout<<"\t************ MATRIX B : ************\n";
for (int  i=0 ; i<3 ; i++ )
{
  for(int j=0 ;j<2;j++)
  {
    cout<<"\t "<<" \t B"<<i + 1<<j +1<<" = ";
    cin>>B[i][j];
  } 
   cout<<endl;
}
cout<<"\n \t **************************************\n";
matrix(A,B);

}
