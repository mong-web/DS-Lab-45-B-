#include <iostream>
#include <vector>
using namespace std;

void permute(vector<int> &arr, int l, int &count) {
    int n = arr.size();
    if (l == n - 1) {
        for (int x : arr) cout << x << " ";
        cout << "\n";
        count++;
        return;
    }
    for (int i = l; i < n; i++) {
        swap(arr[l], arr[i]);
        permute(arr, l + 1, count);
        swap(arr[l], arr[i]);
    }
}

int main() {
    int n, count = 0;
    cout << "Enter number of elements (1-9): ";
    if (!(cin >> n) || n < 1 || n > 9) { cout << "Invalid size.\n"; return 1; }
    vector<int> arr(n);
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) cin >> arr[i];
    cout << "All permutations:\n";
    permute(arr, 0, count);
    cout << "Total permutations = " << count << "\n";
    return 0;
}
