#include <iostream>
using namespace std;

class Length {
public:
    int metres;

    Length(int m) {
        metres = m;
    }

    Length add(Length other) {
        Length result(metres + other.metres);
        return result;
    }
};

int main() {
    Length l1(120);
    Length l2(80);

    Length total = l1.add(l2);

    cout << total.metres << " metres";

    return 0;
}