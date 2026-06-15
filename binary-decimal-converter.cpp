#include <iostream>
#include <string>
#include <cmath>
using namespace std;

string decimalToBinary(int n) {
    if (n == 0) return "0";
    string binary = "";
    while (n > 0) {
        binary = to_string(n % 2) + binary;
        n /= 2;
    }
    return binary;
}

int binaryToDecimal(string binary) {
    int decimal = 0;
    int power = 0;
    for (int i = binary.length() - 1; i >= 0; i--) {
        if (binary[i] == '1')
            decimal += pow(2, power);
        power++;
    }
    return decimal;
}

int main() {
    int choice;
    cout << "==============================" << endl;
    cout << "  Binary <-> Decimal Converter" << endl;
    cout << "==============================" << endl;
    cout << "1. Decimal to Binary" << endl;
    cout << "2. Binary to Decimal" << endl;
    cout << "3. Exit" << endl;
    cout << "------------------------------" << endl;

    while (true) {
        cout << "\nEnter choice (1/2/3): ";
        cin >> choice;

        if (choice == 1) {
            int num;
            cout << "Enter decimal number: ";
            cin >> num;
            cout << "Binary: " << decimalToBinary(num) << endl;

        } else if (choice == 2) {
            string binary;
            cout << "Enter binary number: ";
            cin >> binary;
            cout << "Decimal: " << binaryToDecimal(binary) << endl;

        } else if (choice == 3) {
            cout << "Goodbye!" << endl;
            break;

        } else {
            cout << "Invalid choice. Try again." << endl;
        }
    }

    return 0;
}
