#include <iostream>
#include <string>
using namespace std;

template <class T>
T maxOf(T a, T b) {
    return (a > b) ? a : b;
}

template <class T>
void swapValues(T &a, T &b) {
    T t = a;
    a = b;
    b = t;
}

template <class T>
void test(T a, T b) {
    cout << "a = " << a << ", b = " << b << ", max = " << maxOf(a, b) << endl;
    swapValues(a, b);
    cout << "after swap: a = " << a << ", b = " << b << "\n\n";
}

int main() {
    test(10, 20);
    test(5.5, 2.5);
    test('x', 'b');
    test(string("apple"), string("mango"));

    // cout << maxOf(3, 4.5);
    // ERROR: T is deduced as both int and double
    cout << "maxOf<double>(3, 4.5) = " << maxOf<double>(3, 4.5) << endl;
    return 0;
}