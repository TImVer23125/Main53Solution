#include "logic.h"

int main() {
    int array[DEFAULT_SIZE];

    int size;

    do {
        system("cls");
        cout << "Input size of array: ";
        cin >> size;
    } while (size <= 0);

    cout << "Input value of array: ";
    for (int i = 0; i < size; i++)
    {
        cin >> array[i];
    }

    cout << "Your array: \n";

    cout << "[";
    for (int i = 0; i < size; i++) {
        cout << array[i];
        if (i < size - 1) {
            cout << ", ";
        }
    }
    cout << "]";

    if (find_missing_number(array, size) == -1) {
        cout << "Error.Wrong size.Try again...";

    }

    cout << "Result: " << find_missing_number(array, size) << endl;

    return 0;
}

