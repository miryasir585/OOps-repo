#include <iostream>
using namespace std;

namespace WithoutVirtual {
    class Animal { public: void sound() { cout << "Some sound\n"; } };
    class Dog : public Animal { public: void sound() { cout << "Woof\n"; } };
    class Cat : public Animal { public: void sound() { cout << "Meow\n"; } };
    class Cow : public Animal { public: void sound() { cout << "Moo\n"; } };

    void run() {
        Dog d; Cat c; Cow w;
        Animal *a[] = {&d, &c, &w};
        for (int i = 0; i < 3; i++) a[i]->sound();
    }
}

namespace WithVirtual {
    class Animal { public: virtual void sound() { cout << "Some sound\n"; } };
    class Dog : public Animal { public: void sound() override { cout << "Woof\n"; } };
    class Cat : public Animal { public: void sound() override { cout << "Meow\n"; } };
    class Cow : public Animal { public: void sound() override { cout << "Moo\n"; } };

    void run() {
        Dog d; Cat c; Cow w;
        Animal *a[] = {&d, &c, &w};
        for (int i = 0; i < 3; i++) a[i]->sound();
    }
}

int main() {
    cout << "Without virtual:\n";
    WithoutVirtual::run();
    cout << "\nWith virtual:\n";
    WithVirtual::run();
    return 0;
}