#include <iostream>
#include <vector>
using namespace std;

int firstOccurrence(const vector<int> &a, int key) {
    int low = 0, high = a.size() - 1, res = -1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (a[mid] == key) { res = mid; high = mid - 1; }
        else if (a[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    return res;
}

int lastOccurrence(const vector<int> &a, int key) {
    int low = 0, high = a.size() - 1, res = -1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (a[mid] == key) { res = mid; low = mid + 1; }
        else if (a[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    return res;
}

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

    int first = firstOccurrence(a, key);
    if (first == -1) { cout << "Element " << key << " not found. Count = 0\n"; return 0; }
    int last = lastOccurrence(a, key);

    cout << "First occurrence index = " << first << " (position " << first + 1 << ")\n";
    cout << "Last occurrence index  = " << last << " (position " << last + 1 << ")\n";
    cout << "Total count = " << last - first + 1 << "\n";
    return 0;
}
