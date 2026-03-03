#include <iostream>
using namespace std;
#include <iostream>
#include <string.h>
using namespace std;

int main() {
    char username[50];
    char password[50];
    char correctUser[] = "admin";
    char correctPass[] = "1234";

    cout << "Enter username: ";
    cin.getline(username, 50);

    cout << "Enter password: ";
    cin.getline(password, 50);
      strlwr(username);
    if (strcmp(username, correctUser) == 0 && strcmp(password, correctPass) == 0) {
        cout << "Login successful! 🎉\n";
    } else {
        cout << "Invalid login! ❌\n";
    }

    return 0;
}