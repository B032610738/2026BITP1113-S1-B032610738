#include <iostream>
using namespace std;

int main() {
    char letter;
    int row, col;

    while (true) {
        cout << "Enter your favourite letter: ";
        cin >> letter;
        cout << "Enter the row number (0 to exit): ";
        cin >> row;

        if (row == 0) {
            cout << "Program terminated" << endl;
            break;
        }

        do {
            cout << "Enter the column number (column >= row): ";
            cin >> col;
        } while (col < row);

        for (int i = 0; i < row; i++) {
            for (int j = 0; j < col - i; j++) {
                cout << letter;
            }
            cout << endl;
        }
        cout << endl;
    }
    return 0;
}