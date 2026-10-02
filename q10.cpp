#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n, num, sum = 0;

    cout << "Enter N: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cin >> num;
        sum += num;
    }

    double avg = (double)sum / n;

    cout << "Sum = " << sum << endl;
    cout << fixed << setprecision(2);
    cout << "Average = " << avg << endl;

    return 0;
}