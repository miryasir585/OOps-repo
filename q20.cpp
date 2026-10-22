#include <iostream>
using namespace std;

int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);
double divide(int a, int b);

int main() {
    int a, b, choice;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "\n1. Add";
    cout << "\n2. Subtract";
    cout << "\n3. Multiply";
    cout << "\n4. Divide";

    cout << "\nEnter choice: ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << add(a, b);
            break;

        case 2:
            cout << subtract(a, b);
            break;

        case 3:
            cout << multiply(a, b);
            break;

        case 4:
            if (b == 0)
                cout << "Division by zero not allowed";
            else
                cout << divide(a, b);
            break;

        default:
            cout << "Invalid choice";
    }

    return 0;
}

int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int multiply(int a, int b) {
    return a * b;
}

double divide(int a, int b) {
    return (double)a / b;
}