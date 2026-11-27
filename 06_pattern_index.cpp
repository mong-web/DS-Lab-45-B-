#include <iostream>
#include <string>
using namespace std;

int main() {
    string str, pat;
    cout << "Enter the string: ";
    getline(cin, str);
    cout << "Enter the pattern: ";
    getline(cin, pat);

    int n = str.size(), m = pat.size(), found = 0;
    if (m > 0 && m <= n) {
        for (int i = 0; i <= n - m; i++) {
            int j = 0;
            while (j < m && str[i + j] == pat[j]) j++;
            if (j == m) {
                cout << "Pattern found at index " << i << " (0-based)\n";
                found++;
            }
        }
    }
    if (!found) cout << "Pattern not found. Index = -1\n";
    else cout << "Total occurrences = " << found << "\n";
    return 0;
}
