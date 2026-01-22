#include <iostream>
#include <cctype>
using namespace std;

int main() {
    string input;
    cout << "Enter input: ";
    cin >> input;

    bool isNumeric = true;
    for (char c : input) {
        if (!isdigit(c)) {
            isNumeric = false;
            break;
        }
    }

    if (isNumeric)
        cout << "Numeric Constant" << endl;
    else
        cout << "Not Numeric" << endl;

    return 0;
}

