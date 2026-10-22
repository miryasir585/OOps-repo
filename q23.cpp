#include <iostream>
using namespace std;

int power(int base, int exp) {
    int result = 1;

    while (exp > 0) {
        result *= base;
        exp--;
    }

    return result;
}

int main() {
    int base, exp;

    cout << "Enter base and exponent: ";
    cin >> base >> exp;

    cout << "Before function: " << exp << endl;

    cout << "Power = " << power(base, exp) << endl;

    cout << "After function: " << exp;

    return 0;
}