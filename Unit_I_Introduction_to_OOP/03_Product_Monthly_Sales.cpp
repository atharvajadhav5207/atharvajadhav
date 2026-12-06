// Unit I - Experiment 3: Product details and yearly quantity/bill from monthly sales
#include <iostream>
#include <string>
using namespace std;
class Product {
    int id, sales[12], quantity = 0; string name; float price, bill;
public:
    void accept() {
        cout << "Product ID: "; cin >> id;
        cout << "Product name: "; cin >> ws; getline(cin, name);
        cout << "Price: "; cin >> price;
        cout << "Enter sales for 12 months: ";
        for (int &x : sales) { cin >> x; quantity += x; }
        bill = quantity * price;
    }
    void display() const { cout << "ID: " << id << "\nName: " << name << "\nYearly quantity: " << quantity << "\nTotal bill: " << bill << '\n'; }
};
int main() { Product p; p.accept(); p.display(); }
