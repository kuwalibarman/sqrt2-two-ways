#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main() {
    double baudhayana = 1 + 1.0/3 + 1.0/(3*4) - 1.0/(3*4*34);
    double x = 1;
    cout << setprecision(12);
    for (int i = 1; i <= 5; i++) {
        x = (x + 2/x) / 2;   // Newton's method
        cout << "Step " << i << ": " << x << endl;
    }
    cout << "Baudhayana: " << baudhayana << endl;
    cout << "Actual: " << sqrt(2.0) << endl;
}
