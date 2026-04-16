#include <iostream>
#include <string>
using namespace std;

// Function to convert decimal to binary
string decimalToBinary(int decimal) {
    string binary = "";
    while (decimal > 0) {
        binary = to_string(decimal % 2) + binary;
        decimal /= 2;
    }
    if (binary == "") binary = "0"; // handle case for 0
    return binary;
}

// Function to convert binary to decimal
int binaryToDecimal(string binary) {
    int decimal = 0;
    for (char bit : binary) {
        decimal = decimal * 2 + (bit - '0');
    }
    return decimal;
}

int main() {
    int choice;
    do {
        // Menu system
        cout << "\n--- Conversion Menu ---\n";
        cout << "1. Convert Decimal to Binary\n";
        cout << "2. Convert Binary to Decimal\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            int decimal;
            cout << "Enter a decimal number: ";
            cin >> decimal;
            cout << "Binary equivalent: " << decimalToBinary(decimal) << endl;
        } else if (choice == 2) {
            string binary;
            cout << "Enter a binary number: ";
            cin >> binary;
            cout << "Decimal equivalent: " << binaryToDecimal(binary) << endl;
        } else if (choice == 3) {
            cout << "Exiting program. Goodbye!" << endl;
        } else {
            cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 3);

    return 0;
}
