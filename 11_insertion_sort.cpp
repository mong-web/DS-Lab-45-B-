#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements (1-100): ";
    if (!(cin >> n) || n < 1 || n > 100) { cout << "Invalid size.\n"; return 1; }
    vector<int> a(n);
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    for (int i = 1; i < n; i++) {
        int key = a[i], j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }

    cout << "Sorted array (Insertion Sort): ";
    for (int x : a) cout << x << " ";
    cout << "\n";
    return 0;
}
