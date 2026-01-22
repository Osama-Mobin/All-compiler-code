#include <iostream>
#include <fstream>
#include <vector>
#include <cctype>
using namespace std;

int main() {

    ifstream input("sample.txt");
    ofstream output("output.txt");

    if (!input.is_open()) {
        cout << "Error: sample.txt could not be opened!" << endl;
        return 0;
    }

    vector<string> tokenList;
    string tempToken = "";
    char ch;


    while (input.get(ch)) {

        if (isalnum(ch) || ch == '_') {
            tempToken += ch;
        }
        else if (isspace(ch)) {
            if (!tempToken.empty()) {
                tokenList.push_back(tempToken);
                tempToken.clear();
            }
        }
        else {
            if (!tempToken.empty()) {
                tokenList.push_back(tempToken);
                tempToken.clear();
            }
            string sym(1, ch);
            tokenList.push_back(sym);
        }
    }

    if (!tempToken.empty())
        tokenList.push_back(tempToken);


    cout << "TOKENS FOUND:\n";
    output << "TOKENS FOUND:\n";

    for (const string &t : tokenList) {
        cout << t << endl;
        output << t << endl;
    }


    cout << "\n--- SYMBOL TABLE ---\n";
    output << "\n--- SYMBOL TABLE ---\n";

    for (const string &t : tokenList) {

        if (t == "int" || t == "return" || t == "cout" || t == "main") {
            cout << t << " : Keyword\n";
            output << t << " : Keyword\n";
        }
        else if (isdigit(t[0])) {
            cout << t << " : Number\n";
            output << t << " : Number\n";
        }
        else if (t.size() == 1 && !isalnum(t[0])) {
            cout << t << " : Symbol\n";
            output << t << " : Symbol\n";
        }
        else {
            cout << t << " : Identifier\n";
            output << t << " : Identifier\n";
        }
    }

    input.close();
    output.close();

    return 0;
}
