#include <iostream>
using namespace std;

int countLow(const int a[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] < 5) {
            count++;
        }
    }
    return count;
}

int main() {
    int stock[100], n;

    cout << "Enter the number of products (1-100): ";
    if (!(cin >> n) || n < 1 || n > 100) {
        cout << "Invalid size\n";
        return 1;
    }

    cout << "Enter stock values (0-100): ";
    for (int i = 0; i < n; i++) {
        if (!(cin >> stock[i]) || stock[i] < 0 || stock[i] > 100) {
            cout << "Invalid stock value\n";
            return 1;
        }
    }

    cout << "Stock values below 5: " << countLow(stock, n) << '\n';
    return 0;
}
