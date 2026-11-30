#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

// Convert a string number in base 'base' to decimal
int toDecimal(const string &num, int base) {
    int value = 0;
    for (char c : num) {
        int digit;
        if (isdigit(c)) digit = c - '0';
        else digit = toupper(c) - 'A' + 10;
        value = value * base + digit;
    }
    return value;
}

// Convert a decimal number to string in base 'base'
string fromDecimal(int num, int base) {
    if (num == 0) return "0";
    string result;
    while (num > 0) {
        int digit = num % base;
        if (digit < 10) result.push_back('0' + digit);
        else result.push_back('A' + (digit - 10));
        num /= base;
    }
    reverse(result.begin(), result.end());
    return result;
}

int main() {
    int base;
    string num1, num2;

    cout << "Enter base (2-16): ";
    cin >> base;
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter second number: ";
    cin >> num2;

    int dec1 = toDecimal(num1, base);
    int dec2 = toDecimal(num2, base);
    int sum = dec1 + dec2;

    cout << "Sum in base " << base << " = " << fromDecimal(sum, base) << endl;

    return 0;
}
