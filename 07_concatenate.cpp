#include <iostream>
#include <string>
using namespace std;

int main() {
    string s1, s2, res;
    cout << "Enter first string: ";
    getline(cin, s1);
    cout << "Enter second string: ";
    getline(cin, s2);

    for (char c : s1) res += c;
    for (char c : s2) res += c;

    cout << "Concatenated string: " << res << "\n";
    cout << "Length = " << res.size() << "\n";
    return 0;
}
