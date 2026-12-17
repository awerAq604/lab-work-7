#include <iostream>
using namespace std;

int main() {
    int stock[5];

    cout << "Enter 5 stock values (0-100): ";
    for (int i = 0; i < 5; i++) {
        if (!(cin >> stock[i]) || stock[i] < 0 || stock[i] > 100) {
            cout << "Invalid stock value\n";
            return 1;
        }
    }

    cout << "Reverse order:";
    for (int i = 4; i >= 0; i--) {
        cout << ' ' << stock[i];
    }
    cout << '\n';

    return 0;
}
