#include <iostream>

int main() {
    using namespace std;

    double values[5];

    for (int i = 0; i < 5; i++) {
        cout << "Enter value " << (i + 1) << ": ";
        cin >> values[i];
    }

    double sum = 0;
    for (int i = 0; i < 5; i++) {
        sum += values[i];
    }

    double average = sum / 5;
    cout << "Average: " << average << endl;
    return 0;
}

