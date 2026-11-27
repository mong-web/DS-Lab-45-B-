#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main() {
    string str, text, line, res;
    int pos;

    cout << "Enter the string: ";
    getline(cin, str);
    cout << "Enter the text to delete: ";
    getline(cin, text);
    cout << "Enter the position (1-based): ";
    getline(cin, line);
    istringstream iss(line);
    if (!(iss >> pos)) { cout << "Invalid position.\n"; return 1; }

    int n = str.size(), m = text.size();
    if (m == 0 || pos < 1 || pos + m - 1 > n) {
        cout << "Invalid position or text.\n";
        return 1;
    }

    for (int j = 0; j < m; j++) {
        if (str[pos - 1 + j] != text[j]) {
            cout << "The given text is not present at position " << pos << ". Nothing deleted.\n";
            return 0;
        }
    }

    for (int k = 0; k < n; k++)
        if (k < pos - 1 || k >= pos - 1 + m) res += str[k];

    cout << "String after deletion: " << res << "\n";
    return 0;
}
