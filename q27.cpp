#include <iostream>
using namespace std;

class Lamp {
public:
    // Constructor
    Lamp() {
        cout << "Lamp ON" << endl;
    }

    // Destructor
    ~Lamp() {
        cout << "Lamp OFF" << endl;
    }
};

int main() {
    Lamp l;

    cout << "Reading a book" << endl;

    return 0;
}