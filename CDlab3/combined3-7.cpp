
#include <iostream>
#include <string>
#include <cctype>
using namespace std;


void checkComment() {
    string input;
    cout << "Enter a line: ";
    getline(cin, input);

    if (input.substr(0, 2) == "//") {
        cout << "This is a single line comment." << endl;
    }
    else if (input.substr(0, 2) == "/*" && input.size() >= 4 && input.substr(input.size() - 2) == "*/") {
        cout << "This is a multi-line comment." << endl;
    }
    else {
        cout << "This is not a comment." << endl;
    }
}

void checkIdentifier() {
    string input;
    cout << "Enter an identifier: ";
    cin >> input;

    if (!(isalpha(input[0]) || input[0] == '_')) {
        cout << "Not a valid identifier (first character invalid)." << endl;
        return;
    }

    for (int i = 1; i < input.length(); i++) {
        if (!(isalnum(input[i]) || input[i] == '_')) {
            cout << "Not a valid identifier (invalid character found)." << endl;
            return;
        }
    }

    cout << "Valid identifier." << endl;
}


void findAverage() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[n];
    double sum = 0;

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        sum += arr[i];
    }

    cout << "Average value = " << sum / n << endl;
}


void findMinMax() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[n];

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int min = arr[0], max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < min) min = arr[i];
        if (arr[i] > max) max = arr[i];
    }

    cout << "Minimum value = " << min << endl;
    cout << "Maximum value = " << max << endl;
}


void concatName() {
    string first, last;
    cout << "Enter first name: ";
    cin >> first;
    cout << "Enter last name: ";
    cin >> last;
    cout << "Full name = " << first + " " + last << endl;
}


int main() {
    int choice;
    cin.ignore();
    cout << "=============================\n";
    cout << "Compiler Design - Lab Task 1\n";
    cout << "=============================\n";
    cout << "3. Check Comment\n";
    cout << "4. Check Identifier\n";
    cout << "5. Average of Array\n";
    cout << "6. Min & Max of Array\n";
    cout << "7. Concatenate Name\n";
    cout << "-----------------------------\n";
    cout << "Enter your choice: ";
    cin >> choice;
    cin.ignore();

    switch (choice) {
        case 3: checkComment(); break;
        case 4: checkIdentifier(); break;
        case 5: findAverage(); break;
        case 6: findMinMax(); break;
        case 7: concatName(); break;
        default: cout << "Invalid choice!" << endl;
    }

    return 0;
}
