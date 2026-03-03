#include <iostream>
#include <cstdlib> 
#include <ctime>   
using namespace std;

int main() {
    int ages[6];

    cout << "Enter the ages of 6 friends: ";
    for (int i = 0; i < 6; i++) {
        cin >> ages[i];
    }

    srand(time(0));

    bool used[6] = {false};
    int count = 0;

    cout << "Ages in random order: ";
    while (count < 6) {
        int r = rand() % 6; 
        if (!used[r]) {     
            cout << ages[r] << " ";
            used[r] = true; 
            count++;
        }
    }
    cout << endl;

    return 0;
}
