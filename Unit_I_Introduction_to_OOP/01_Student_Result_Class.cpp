// Unit I - Experiment 1: Student result using a class
#include <iostream>
#include <string>
using namespace std;
class Student {
    int roll; string name; float marks[3];
public:
    void accept() {
        cout << "Roll number: "; cin >> roll;
        cout << "Name: "; cin >> ws; getline(cin, name);
        cout << "Enter marks in 3 subjects: ";
        for (float &m : marks) cin >> m;
    }
    void result() const {
        float total = marks[0] + marks[1] + marks[2];
        float percentage = total / 3.0f;
        cout << "Name: " << name << "\nRoll: " << roll
             << "\nTotal: " << total << "\nPercentage: " << percentage << "%\n";
        cout << "Result: " << (percentage >= 60 ? "First Class" : percentage >= 50 ? "Second Class" : percentage >= 40 ? "Pass" : "Fail") << '\n';
    }
};
int main() { Student s; s.accept(); s.result(); }
