// Unit II - Experiment 3: Static data/function members and friend function
#include <iostream>
using namespace std;
class Counter {
    static int count; int id;
public:
    Counter() : id(++count) {}
    static void showCount() { cout << "Objects created: " << count << '\n'; }
    void display() const { cout << "Object ID: " << id << '\n'; }
};
int Counter::count = 0;
class B;
class A { int value; public: A(int x):value(x){} friend void compare(const A&, const B&); };
class B { int value; public: B(int x):value(x){} friend void compare(const A&, const B&); };
void compare(const A& a, const B& b) { cout << (a.value>b.value ? "A is greater" : a.value<b.value ? "B is greater" : "Both are equal") << '\n'; }
int main() { Counter x,y,z; x.display(); y.display(); z.display(); Counter::showCount(); A a(20); B b(15); compare(a,b); }
