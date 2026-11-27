#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter the upper limit n: ";
    if (!(cin >> n) || n < 2) { cout << "No primes (n must be >= 2).\n"; return 0; }

    vector<bool> isPrime(n + 1, true);
    isPrime[0] = isPrime[1] = false;

    for (long long i = 2; i * i <= n; i++)
        if (isPrime[i])
            for (long long j = i * i; j <= n; j += i)
                isPrime[j] = false;

    cout << "Prime numbers up to " << n << ":\n";
    int count = 0;
    for (int i = 2; i <= n; i++)
        if (isPrime[i]) { cout << i << " "; count++; }
    cout << "\nTotal primes = " << count << "\n";
    return 0;
}
