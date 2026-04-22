#include <iostream>

int main() {
    using namespace std;

    double x = 0;
    int y = 20;

    do {
        y -= 4;
        x += 2.0 / y;
    } while (y >= 6);

    cout << x << endl;
    return 0;
}

