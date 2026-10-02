#include <iostream>
using namespace std;

int main() {
    int n;
    long long fact = 1;

    cout << "Enter a number: ";
    cin >> n;

    // long long is used because factorials
    // can exceed the int range.

    for (int i = 1; i <= n; i++) {
        fact *= i;
    }

    cout << n << "! = " << fact;

    return 0;
}