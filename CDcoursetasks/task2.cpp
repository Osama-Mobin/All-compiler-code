#include <iostream>
#include <string>
using namespace std;

int main() {
    string input;
    cout << "Enter an expression (e.g. 2+3=5): ";
    getline(cin, input);

    cout << "Detected Operators:" << endl;
    for (char c : input) {
        if (c == '+' || c == '-' || c == '*' || c == '/' || c == '%' || c == '=') {
            cout << "Operator: " << c << endl;
        }
    }

    return 0;
}

