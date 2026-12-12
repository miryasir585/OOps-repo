#include <iostream>
#include <string>
using namespace std;

template <class T1, class T2>
class Pair {
    T1 first;
    T2 second;
public:
    Pair(T1 a, T2 b);
    void display();
};

template <class T1, class T2>
Pair<T1, T2>::Pair(T1 a, T2 b) : first(a), second(b) {}

template <class T1, class T2>
void Pair<T1, T2>::display() {
    cout << first << " : " << second << endl;
}

int main() {
    Pair<string, int> student("Ravi", 88);
    Pair<string, long> city("Pune", 411001L);
    student.display();
    city.display();
    return 0;
}