#include <iostream>
#include <cmath>
using namespace std;

// Decimal to Binary
void decimalToBinary(int n) {
    int binary[32], i = 0;

    while (n > 0) {
        binary[i] = n % 2;
        n = n / 2;
        i++;
    }

    cout << "Binary: ";
    for (int j = i - 1; j >= 0; j--) {
        cout << binary[j];
    }
    cout << endl;
}

// Binary to Decimal
void binaryToDecimal(int n) {
    int decimal = 0, i = 0, remainder;

    while (n != 0) {
        remainder = n % 10;
        decimal += remainder * pow(2, i);
        n = n / 10;
        i++;
    }

    cout << "Decimal: " << decimal << endl;
}

// Decimal to Octal
void decimalToOctal(int n) {
    int octal[32], i = 0;

    while (n > 0) {
        octal[i] = n % 8;
        n = n / 8;
        i++;
    }

    cout << "Octal: ";
    for (int j = i - 1; j >= 0; j--) {
        cout << octal[j];
    }
    cout << endl;
}

// Decimal to Hexadecimal
void decimalToHex(int n) {
    char hex[32];
    int i = 0;

    while (n > 0) {
        int rem = n % 16;

        if (rem < 10)
            hex[i] = rem + '0';
        else
            hex[i] = rem - 10 + 'A';

        n = n / 16;
        i++;
    }

    cout << "Hexadecimal: ";
    for (int j = i - 1; j >= 0; j--) {
        cout << hex[j];
    }
    cout << endl;
}

int main() {
    int choice, num;

    do {
        cout << "\n--- Number System Converter ---\n";
        cout << "1. Decimal to Binary\n";
        cout << "2. Binary to Decimal\n";
        cout << "3. Decimal to Octal\n";
        cout << "4. Decimal to Hexadecimal\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice >= 1 && choice <= 4) {
            cout << "Enter number: ";
            cin >> num;
        }

        switch (choice) {
            case 1: decimalToBinary(num); break;
            case 2: binaryToDecimal(num); break;
            case 3: decimalToOctal(num); break;
            case 4: decimalToHex(num); break;
            case 5: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}
