#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int LENGTH(const string &s) {
    int n = 0;
    while (n < (int)s.size()) n++;
    return n;
}

char GETCHAR(const string &s, int n) {
    if (n < 1 || n > LENGTH(s)) return '\0';
    return s[n - 1];
}

bool PUTCHAR(string &s, int n, char c) {
    if (n < 1 || n > LENGTH(s)) return false;
    s[n - 1] = c;
    return true;
}

int POS(const string &s1, const string &s2) {
    int n = LENGTH(s1), m = LENGTH(s2);
    if (m == 0 || m > n) return 0;
    for (int i = 0; i <= n - m; i++) {
        int j = 0;
        while (j < m && s1[i + j] == s2[j]) j++;
        if (j == m) return i + 1;
    }
    return 0;
}

string CONCAT(const string &s1, const string &s2) {
    string res;
    for (int i = 0; i < LENGTH(s1); i++) res += s1[i];
    for (int i = 0; i < LENGTH(s2); i++) res += s2[i];
    return res;
}

bool SUBSTRING(const string &s, int i, int m, string &res) {
    int n = LENGTH(s);
    if (i < 1 || i > n || m < 0 || i + m - 1 > n) return false;
    res = "";
    for (int k = 0; k < m; k++) res += s[i - 1 + k];
    return true;
}

bool DELETE(string &s, int i, int m) {
    int n = LENGTH(s);
    if (i < 1 || i > n || m < 0 || i + m - 1 > n) return false;
    string res;
    for (int k = 0; k < n; k++)
        if (k < i - 1 || k >= i - 1 + m) res += s[k];
    s = res;
    return true;
}

bool INSERT(const string &s1, const string &s2, int i, string &res) {
    int n = LENGTH(s1);
    if (i < 1 || i > n + 1) return false;
    res = "";
    for (int k = 0; k < i - 1; k++) res += s1[k];
    for (int k = 0; k < LENGTH(s2); k++) res += s2[k];
    for (int k = i - 1; k < n; k++) res += s1[k];
    return true;
}

int COMPARE(const string &s1, const string &s2) {
    int n1 = LENGTH(s1), n2 = LENGTH(s2), i = 0;
    while (i < n1 && i < n2 && s1[i] == s2[i]) i++;
    if (i == n1 && i == n2) return 0;
    if (i == n1) return -1;
    if (i == n2) return 1;
    return ((unsigned char)s1[i] < (unsigned char)s2[i]) ? -1 : 1;
}

string readLine(const string &prompt) {
    cout << prompt;
    string s;
    getline(cin, s);
    return s;
}

int readInt(const string &prompt) {
    istringstream iss(readLine(prompt));
    int x = 0;
    iss >> x;
    return x;
}

int main() {
    int choice;
    do {
        cout << "\n===== STRING FUNCTIONS MENU =====\n";
        cout << "1. GETCHAR   2. PUTCHAR   3. LENGTH\n";
        cout << "4. POS       5. CONCAT    6. SUBSTRING\n";
        cout << "7. DELETE    8. INSERT    9. COMPARE\n";
        cout << "0. Exit\n";
        choice = readInt("Enter choice: ");
        string s1, s2, res;
        switch (choice) {
        case 1: {
            s1 = readLine("Enter string: ");
            int n = readInt("Enter position n: ");
            char c = GETCHAR(s1, n);
            if (c) cout << "Character at position " << n << " = '" << c << "'\n";
            else cout << "Invalid position.\n";
            break;
        }
        case 2: {
            s1 = readLine("Enter string: ");
            int n = readInt("Enter position n: ");
            s2 = readLine("Enter new character: ");
            if (!s2.empty() && PUTCHAR(s1, n, s2[0])) cout << "Updated string: " << s1 << "\n";
            else cout << "Invalid position or character.\n";
            break;
        }
        case 3:
            s1 = readLine("Enter string: ");
            cout << "Length = " << LENGTH(s1) << "\n";
            break;
        case 4: {
            s1 = readLine("Enter main string (str1): ");
            s2 = readLine("Enter pattern (str2): ");
            int p = POS(s1, s2);
            if (p) cout << "str2 found at position " << p << "\n";
            else cout << "str2 not found in str1 (POS = 0)\n";
            break;
        }
        case 5:
            s1 = readLine("Enter str1: ");
            s2 = readLine("Enter str2: ");
            cout << "Concatenated string: " << CONCAT(s1, s2) << "\n";
            break;
        case 6: {
            s1 = readLine("Enter string: ");
            int i = readInt("Enter start position i: ");
            int m = readInt("Enter length m: ");
            if (SUBSTRING(s1, i, m, res)) cout << "Substring: " << res << "\n";
            else cout << "Invalid position/length.\n";
            break;
        }
        case 7: {
            s1 = readLine("Enter string: ");
            int i = readInt("Enter start position i: ");
            int m = readInt("Enter number of characters m: ");
            if (DELETE(s1, i, m)) cout << "String after deletion: " << s1 << "\n";
            else cout << "Invalid position/length.\n";
            break;
        }
        case 8: {
            s1 = readLine("Enter str1: ");
            s2 = readLine("Enter str2 (text to insert): ");
            int i = readInt("Enter position i: ");
            if (INSERT(s1, s2, i, res)) cout << "Result: " << res << "\n";
            else cout << "Invalid position.\n";
            break;
        }
        case 9: {
            s1 = readLine("Enter str1: ");
            s2 = readLine("Enter str2: ");
            int r = COMPARE(s1, s2);
            if (r == 0) cout << "Strings are equal (0)\n";
            else if (r < 0) cout << "str1 < str2 (-1)\n";
            else cout << "str1 > str2 (1)\n";
            break;
        }
        case 0: cout << "Goodbye!\n"; break;
        default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);
    return 0;
}
