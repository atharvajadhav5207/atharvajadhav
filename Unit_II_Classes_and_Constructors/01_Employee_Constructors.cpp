// Unit II - Experiment 1: Default and parameterized constructors
#include <iostream>
#include <string>
using namespace std;
class Employee {
    int id = 0; string name = "Unknown"; float basic = 0, bonus = 0, total = 0;
public:
    Employee() { cout << "Default constructor called\n"; }
    Employee(int i, string n, float b, float x) : id(i), name(n), basic(b), bonus(x), total(b+x) { cout << "Parameterized constructor called\n"; }
    void display() const { cout << "ID: " << id << "\nName: " << name << "\nBasic salary: " << basic << "\nBonus: " << bonus << "\nTotal: " << total << '\n'; }
};
int main() { Employee e1; Employee e2(101, "Aarav", 45000, 5000); cout << "\nEmployee 1\n"; e1.display(); cout << "\nEmployee 2\n"; e2.display(); }
