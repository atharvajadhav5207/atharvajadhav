// Unit II - Experiment 2: Copy constructor and destructor
#include <iostream>
#include <string>
using namespace std;
class Book {
    int id; string title, author; float price; static int count;
public:
    Book(int i=0, string t="Unknown", string a="Unknown", float p=0) : id(i), title(t), author(a), price(p) { ++count; cout << "Book created. Count = " << count << '\n'; }
    Book(const Book &b) : id(b.id), title(b.title), author(b.author), price(b.price) { ++count; cout << "Book copied. Count = " << count << '\n'; }
    ~Book() { --count; cout << "Book destroyed. Remaining = " << count << '\n'; }
    void display() const { cout << id << " " << title << " by " << author << " Price: Rs." << price << '\n'; }
};
int Book::count = 0;
int main() { Book b1(1, "C++ Primer", "Lippman", 650); Book b2 = b1; cout << "\nOriginal book:\n"; b1.display(); cout << "Copied book:\n"; b2.display(); }
