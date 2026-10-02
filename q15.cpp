#include <iostream>
using namespace std;

int main() {
    int n, digits = 0, sum = 0;

    cout << "Enter a number: ";
    cin >> n;

    while (n > 0) {
        int rem = n % 10;

        sum += rem;
        digits++;

        n /= 10;
    }

    cout << "Digits = " << digits << endl;
    cout << "Sum = " << sum;

    return 0;
}