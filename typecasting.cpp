#include <iostream>
using namespace std;

int main() {
    int obtained = 430;
    int total    = 500;

    // Without cast: integer division gives 0
    int    wrong   = (obtained / total) * 100;

    // With cast: correct percentage
    double correct = ((double)obtained / total) * 100;

    cout << "Without cast : " << wrong   << "%" << endl;
    cout << "With cast    : " << correct << "%" << endl;

    return 0;
}