#include <iostream>
#include <string>
using namespace std;

int main() {
    string password;
    cout << "Create a password: ";
    cin >> password;

    int count7 = 0;
    bool ok = false;

    for (int i = 0; i < password.length(); i++) {
        if (password[i] == '7') {
            count7++;
        } else {
            if (count7 == 3) {
                ok = true;
            }
            count7 = 0;
        }
    }

    if (count7 == 3) {
        ok = true;
    }

    if (ok) {
        cout << "Good password.\n";
    } else {
        cout << "Bad password.\n";
    }
    return 0;
}
