#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double a, b, c;
    cout << "Enter coefficients a, b, c of ax^2 + bx + c = 0: ";
    if (!(cin >> a >> b >> c)) { cout << "Invalid input.\n"; return 1; }
    cout << fixed << setprecision(2);

    if (a == 0) {
        if (b == 0) {
            if (c == 0) cout << "Infinitely many solutions.\n";
            else cout << "No solution.\n";
        } else {
            cout << "Not quadratic (linear). Root: x = " << -c / b << "\n";
        }
        return 0;
    }

    double d = b * b - 4 * a * c;
    cout << "Discriminant = " << d << "\n";
    if (d > 0) {
        double r1 = (-b + sqrt(d)) / (2 * a);
        double r2 = (-b - sqrt(d)) / (2 * a);
        cout << "Roots are real and different.\n";
        cout << "x1 = " << r1 << "\nx2 = " << r2 << "\n";
    } else if (d == 0) {
        cout << "Roots are real and equal.\n";
        cout << "x1 = x2 = " << -b / (2 * a) << "\n";
    } else {
        double re = -b / (2 * a), im = fabs(sqrt(-d) / (2 * a));
        cout << "Roots are complex.\n";
        cout << "x1 = " << re << " + " << im << "i\n";
        cout << "x2 = " << re << " - " << im << "i\n";
    }
    return 0;
}
