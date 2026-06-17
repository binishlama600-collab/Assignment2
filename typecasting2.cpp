#include <iostream>
using namespace std;

int main() {
    double price  = 99.99;
    double weight = 1.75;

    // Truncate to integer using static_cast
    int wholePrice  = static_cast<int>(price);
    int wholeWeight = static_cast<int>(weight);

    cout << "Price  : " << price       << " -> int: " << wholePrice  << endl;
    cout << "Weight : " << weight      << " -> int: " << wholeWeight << endl;

    // char to int
    char grade = 'B';
    cout << "Grade '" << grade << "' has ASCII value: "
         << static_cast<int>(grade) << endl;

    return 0;
}