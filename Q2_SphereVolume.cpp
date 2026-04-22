#include <cmath>
#include <iostream>

int main() {
    using namespace std;

    double r;
    cout << "Enter radius: ";
    cin >> r;

    double pi = acos(-1.0);
    double volume = (4.0 / 3.0) * pi * pow(r, 3);

    cout << "Volume: " << volume << endl;
    return 0;
}

