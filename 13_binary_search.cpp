#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, key;
    cout << "Enter number of elements (1-100): ";
    if (!(cin >> n) || n < 1 || n > 100) { cout << "Invalid size.\n"; return 1; }
    vector<int> a(n);
    cout << "Enter " << n << " elements in SORTED (ascending) order: ";
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 1; i < n; i++)
        if (a[i] < a[i - 1]) {
            cout << "Array is not sorted. Binary Search needs sorted input.\n";
            return 1;
        }
    cout << "Enter element to search: ";
    cin >> key;

    int low = 0, high = n - 1, found = -1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (a[mid] == key) { found = mid; break; }
        else if (a[mid] < key) low = mid + 1;
        else high = mid - 1;
    }

    if (found != -1)
        cout << "Element " << key << " found at index " << found << " (position " << found + 1 << ")\n";
    else
        cout << "Element " << key << " not found in the array.\n";
    return 0;
}
