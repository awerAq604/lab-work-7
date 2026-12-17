#include <iostream>
using namespace std;

void fillEmpty(int a[][3], int rows) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 3; j++) {
            if (a[i][j] == 0) {
                a[i][j] = 5;
            }
        }
    }
}

int main() {
    const int rows = 2;
    int stock[rows][3];

    cout << "Enter stock for 2 warehouses and 3 products:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 3; j++) {
            if (!(cin >> stock[i][j]) || stock[i][j] < 0 || stock[i][j] > 100) {
                cout << "Invalid stock value\n";
                return 1;
            }
        }
    }

    fillEmpty(stock, rows);

    cout << "Updated stock:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 3; j++) {
            cout << stock[i][j] << ' ';
        }
        cout << '\n';
    }

    return 0;
}
