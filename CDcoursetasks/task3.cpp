
#include <iostream>
#include <string>
using namespace std;

int main() {
    string input;
    cout << "Enter a line: ";
    getline(cin, input);

    if (input.substr(0, 2) == "//")
        cout << "Single Line Comment" << endl;
    else if (input.substr(0, 2) == "/*" && input.substr(input.size() - 2) == "*/")
        cout << "Multiple Line Comment" << endl;
    else
        cout << "Not a Comment Line" << endl;

    return 0;
}
