#include<iostream>
using namespace std;

int main() {

    int row, i, j, k;
    char ty;

    cout << "enter row: ";
    cin >> row;

    cout << "enter char: ";
    cin >> ty;

    // Upper pyramid
    for(i = 1; i <= row; i++) {

        for(j = 1; j <= row-i; j++) {
            cout << " ";
        }

        for(k = 1; k <= 2*i-1; k++) {
            cout << ty;
        }

        cout << '\n';
    }

    // Lower pyramid
    for(i = row-1; i >= 1; i--) {

        for(j = 1; j <= row-i; j++) {
            cout << " ";
        }

        for(k = 1; k <= 2*i-1; k++) {
            cout << ty;
        }

        cout << '\n';
    }

    return 0;
}