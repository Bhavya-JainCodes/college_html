#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        // Print leading spaces
        for (int j = 0; j < n - i - 1; j++) {
            cout << "  ";
        }
        // Print odd number of stars (1, 3, 5, 7...)
        for (int k = 0; k < 2 * i + 1; k++) {
            cout << "* ";
        }
        cout << endl;
    }

    return 0;
}