#include <iostream>
using namespace std;

namespace Temp {
    double celsiusToFahrenheit(double c) {
        return (c * 9.0 / 5.0) + 32;
    }

    double fahrenheitToCelsius(double f) {
        return (f - 32) * 5.0 / 9.0;
    }
}

int main() {
    double c = 100.0;
    double f = 32.0;

    cout << c << " C = " << Temp::celsiusToFahrenheit(c) << " F" << endl;
    cout << f << " F = " << Temp::fahrenheitToCelsius(f) << " C" << endl;

    return 0;
}