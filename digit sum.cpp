#include <iostream>
using namespace std;

void digit(unsigned int n) {
    if(n<10) {
        cout <<n;
        return;
    }
    digit(n/10);
    cout<<"+ "<<(n%10);

}

int sum(int n) {
    if(n<10) return n;
    return n%10 +sum(n/10);
}


int main() {
    int n;
    cout << "Enter the number :" ;
    cin >> n;
    digit(n);
    cout << "= " << sum(n);


}
