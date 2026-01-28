#include <iostream>
using namespace std;

class Square {
protected:
    int s;
public:
    Square(int x) : s(x) {}
    int area() { return s * s; }
};

class Cube : public Square {
public:
    Cube(int x) : Square(x) {}
    int area() { return 6 * s * s; }
    int volume() { return s * s * s; }
};

int main() {
    Cube c(3);
    cout << c.area() << " " << c.volume();
}
