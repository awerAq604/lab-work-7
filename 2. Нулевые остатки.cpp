#include <iostream>
using namespace std;

int main() {
    int stock[2][3];
    int zeros = 0;

    cout << "Enter stock for 2 warehouses and 3 products:\n";
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            if (!(cin >> stock[i][j]) || stock[i][j] < 0 || stock[i][j] > 100) {
                cout << "Invalid stock value\n";
                return 1;
            }

            if (stock[i][j] == 0) {
                zeros++;
            }
        }
    }

    cout << "Empty cells: " << zeros << '\n';
    return 0;
}
