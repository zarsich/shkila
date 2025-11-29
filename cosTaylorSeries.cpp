#include <iostream>
#include <cmath>
#include <complex>
#include <iomanip>

using namespace std;

double taylorCos(int x, double epsilon);

int main() {
    double epsilon{0};
    int x{0};

    do {
        cout << "Enter epsilon < 0,05: ";
        cin >> epsilon;
    } while (epsilon < 0 || epsilon > 0.05);

    cout << "Enter x: ";
    cin >> x;

    cout << fixed << setprecision(15);
    cout << "your cos: " << taylorCos(x, epsilon) << endl;
    cout << "cmath cos: " << cos(x) << endl;

}

double taylorCos(int x, double epsilon) {
    double result{1}, temp{1};

    for (int i = 1; fabs(result - cos(x)) > epsilon ; i+= 2) {
        temp = temp * (-1) * (x * x) / (i * (i + 1));
        result += temp;
    }

    return result;
}