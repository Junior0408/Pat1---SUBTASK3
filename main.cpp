
#include <iostream>
#include <string>
#include <cmath>
using namespace std;

// Function to convert decimal to binary
string decimalToBinary(int decimal) {
    string binary = "";
    if (decimal == 0) return "0";
    while (decimal > 0) {
        binary = to_string(decimal % 2) + binary;
        decimal /= 2;
    }
    return binary;
}

// Function to convert binary to decimal
int binaryToDecimal(string binary) {
//initializing decimal number to 0
    int decimal = 0;
    int power = 0;
    for (int i = binary.length() - 1; i >= 0; i--) {
        if (binary[i] == '1') {
            decimal += pow(2, power);
        }
        power++;
    }
    return decimal;
}

int main() {
    int choice;
    cout << "Select Windows SYSTEM32\\cmd.exe" << endl;
    cout << "Enter your choice:" << endl;
    cout << "1. Decimal to Binary Conversion" << endl;
    cout << "2. Binary to Decimal Conversion" << endl;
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
    } else {
        cout << "Invalid choice!" << endl;
    }

    return 0;
}
