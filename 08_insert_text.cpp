#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main() {
    string str, text, line, res;
    int pos;

    cout << "Enter the string: ";
    getline(cin, str);
    cout << "Enter the text to insert: ";
    getline(cin, text);
    cout << "Enter the position (1-based): ";
    getline(cin, line);
    istringstream iss(line);
    if (!(iss >> pos)) { cout << "Invalid position.\n"; return 1; }

    int n = str.size();
    if (pos < 1 || pos > n + 1) {
        cout << "Invalid position. Must be between 1 and " << n + 1 << ".\n";
        return 1;
    }

    for (int i = 0; i < pos - 1; i++) res += str[i];
    for (char c : text) res += c;
    for (int i = pos - 1; i < n; i++) res += str[i];

    cout << "String after insertion: " << res << "\n";
    return 0;
}
