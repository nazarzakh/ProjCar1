#include <iostream>
#include <string>
using namespace std;

class Car {
public:
    string model;
    double price;
    int year;

    // Конструктор
    Car(string m, double p, int y) {
        model = m;
        price = p;
        year = y;
    }

    // Деструктор
    ~Car() {
        cout << "Destructor" << endl;
    }
};

int main() {
    Car c1("Toyota", 25000, 2020);
    Car c2("Mitsubishi", 40000, 2022);

    cout << "Model: " << c1.model << ", Price: " << c1.price << ", Year: " << c1.year << endl;
    cout << "Model: " << c2.model << ", Price: " << c2.price << ", Year: " << c2.year << endl;

    return 0;
}
