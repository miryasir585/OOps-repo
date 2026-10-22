#include <iostream>
using namespace std;

int countDigits(int n) {
    int count = 0;

    if (n == 0)
        return 1;

    while (n != 0) {
        count++;
        n /= 10;
    }

    return count;
}

int reverseNumber(int n) {
    int rev = 0;

    while (n > 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }

    return rev;
}

bool isPalindrome(int n) {
    return n == reverseNumber(n);
}

bool isArmstrong(int n) {
    int temp = n, sum = 0;

    while (temp > 0) {
        int digit = temp % 10;
        sum += digit * digit * digit;
        temp /= 10;
    }

    return sum == n;
}

int main() {
    int n;

    cout << "Enter number: ";
    cin >> n;

    cout << "Digits = " << countDigits(n) << endl;
    cout << "Reverse = " << reverseNumber(n) << endl;

    cout << "Palindrome = " << isPalindrome(n) << endl;
    cout << "Armstrong = " << isArmstrong(n);

    return 0;
}