#include <iostream>
#include <string>
using namespace std;

int main() {
    string str, sub;
    cout << "Enter the main string: ";
    getline(cin, str);
    cout << "Enter the substring to find: ";
    getline(cin, sub);

    int n = str.size(), m = sub.size();
    if (m == 0 || m > n) { cout << "Substring not found.\n"; return 0; }

    for (int i = 0; i <= n - m; i++) {
        int j = 0;
        while (j < m && str[i + j] == sub[j]) j++;
        if (j == m) {
            cout << "Substring found. Starting position = " << i + 1 << " (1-based)\n";
            return 0;
        }
    }
    cout << "Substring not found.\n";
    return 0;
}
