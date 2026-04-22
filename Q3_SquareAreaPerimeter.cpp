#include <iostream>

double area(double s) { return s * s; }
double perimeter(double s) { return 4 * s; }

int main() {
    using namespace std;

    double side;
    cout << "Enter side length: ";
    cin >> side;

    cout << "Area: " << area(side) << endl;
    cout << "Perimeter: " << perimeter(side) << endl;
    return 0;
}

