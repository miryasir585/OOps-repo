#include <iostream>
using namespace std;

class Academics {
protected:
    int m[3];
public:
    void getMarks() {
        cout << "Enter marks in 3 subjects: ";
        for (int i = 0; i < 3; i++) cin >> m[i];
    }
    int academicTotal() { return m[0] + m[1] + m[2]; }
};

class Sports {
protected:
    int score;
public:
    void getScore() {
        cout << "Enter sports score: ";
        cin >> score;
    }
    int sportsScore() { return score; }
};

class Result : public Academics, public Sports {
public:
    void display() {
        cout << "Academic total: " << academicTotal() << endl;
        cout << "Sports score: " << sportsScore() << endl;
        cout << "Grand total: " << academicTotal() + sportsScore() << endl;
    }
};

int main() {
    Result r;
    r.getMarks();   // from Academics
    r.getScore();   // from Sports
    r.display();
    return 0;
}