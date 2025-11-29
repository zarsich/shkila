#include <iostream>
#include <cmath>
#include <complex>
#include <iomanip>

using namespace std;

double taylorRoot(double x, double epsilon);

int main() {
    double epsilon{0};
    double x{0};

    do {
        cout << "Enter epsilon < 0,05: ";
        cin >> epsilon;
    } while (epsilon < 0 || epsilon > 0.05);

    do {
        cout << "Enter x (-1 < x < 1): ";
        cin >> x;
    } while (x <= -1 || x >= 1);

    cout << fixed << setprecision(15);
    cout << "your root: " << taylorRoot(x, epsilon) << endl;

    cout << "cmath root: " << sqrt(x + 1) << endl;

}

double taylorRoot(double x, double epsilon) {
    double result = 1 + 0.5 * x;
    double temp = 0.5 * x;

    for (int i = 1; fabs(temp) > epsilon; i += 2) {
        temp = temp * (-1) * (x * i) / (i + 3);
        result += temp;
    }

    return result;
}