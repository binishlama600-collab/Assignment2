#include <iostream>
using namespace std;

int main() {
    int arr[6] = {3, 17, 8, 42, 5, 29};
    int target, found = 0;

    cout << "Array: 3 17 8 42 5 29" << endl;
    cout << "Enter number to search: ";
    cin  >> target;

    for (int i = 0; i < 6; i++) {
        if (arr[i] == target) {
            cout << target << " found at index " << i << endl;
            found = 1;
            break;
        }
    }

    if (found == 0)
        cout << target << " not found in the array." << endl;

    return 0;
}