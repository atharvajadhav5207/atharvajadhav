// Unit I - Experiment 2: Area and perimeter of a rectangle using a class
#include <iostream>
using namespace std;
class Rectangle {
    float length, breadth;
public:
    void set(float l, float b) { length = l; breadth = b; }
    float area() const { return length * breadth; }
    float perimeter() const { return 2 * (length + breadth); }
    void display() const { cout << "Area = " << area() << "\nPerimeter = " << perimeter() << '\n'; }
};
int main() { float l, b; cout << "Enter length and breadth: "; cin >> l >> b; Rectangle r; r.set(l,b); r.display(); }
