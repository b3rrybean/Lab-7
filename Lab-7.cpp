#include <iostream>
#include <string>
using namespace std;

string* reverseArray(string *arr, int size); {
    for (int i = 0; i < size / 2; i++) {
        
    }
    return arr;
}

//Function to display array
void displayArray(string *arr, int size) {
    for (int i = 0; i < size; i++) {
        cout << *(arr + i) << " "
    }
    cout << endl;
}

int main() {
    const int SIZE = 5;
    string *names = new string{SIZE};

    // Fill array
    *names = "Janet";
    *(names + 1) = "Jeffe";
    *(names + 2) = "Jin";
    *(names + 3) = "Joe";
    *(names + 4) = "Junio";

    cout << "Original array: ";
    displayArray(names, SIZE);

    reverseArray(names, SIZE);

    cout << "Reversed array; ";
    displayArray(names, SIZE);

    delete[] names;
    return 0;
}
