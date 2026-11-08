#include <iostream>
using namespace std;

class Square {
public:
    int side;

    Square(int s) {
        side = s;
    }

    int area() const {
        return side * side;
    }
};

int main() {
    const Square sq(6);

    cout << "Area = " << sq.area();

    return 0;
}