#include <cctype>
#include <iostream>

bool isUpper(char c) { return std::isupper((unsigned char)c); }
bool isLower(char c) { return std::islower((unsigned char)c); }

int main() {
    using namespace std;

    char c;
    cout << "Enter a character: ";
    cin >> c;

    if (isUpper(c)) {
        cout << "Uppercase" << endl;
    } else if (isLower(c)) {
        cout << "Lowercase" << endl;
    } else {
        cout << "Not a letter" << endl;
    }

    return 0;
}

