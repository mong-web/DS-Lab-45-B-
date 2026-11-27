#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, key;
    cout << "Enter number of elements (1-100): ";
    if (!(cin >> n) || n < 1 || n > 100) { cout << "Invalid size.\n"; return 1; }
    vector<int> a(n);
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) cin >> a[i];
    cout << "Enter element to search: ";
    cin >> key;

    for (int i = 0; i < n; i++) {
        if (a[i] == key) {
            cout << "Element " << key << " found at index " << i << " (position " << i + 1 << ")\n";
            return 0;
        }
    }
    cout << "Element " << key << " not found in the array.\n";
    return 0;
}
