#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    for (int i = n; i > 0; i--) {
        for (int k = 0; k < n - i; k++) {
            cout << "  ";
        }
        for (int j = 1; j <= i; j++) {
            cout << char(64 + i) << " ";
        }
        cout << endl;
    }

    return 0;
}