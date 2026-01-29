// Practical Homework
#include <iostream>
using namespace std;

const int SIZE = 20;

// Ordered (sorted) array with 20 elements
int arr[SIZE] = {
    4, 8, 12, 16, 20,
    24, 28, 32, 36, 40,
    44, 48, 52, 56, 60,
    64, 68, 72, 76, 80
};

// Binary Search function
// KeySearch is the value to be searched
// Return index if found, otherwise return -1
int BinarySearch(int KeySearch) {
    int low = 0;
    int high = SIZE - 1;
    int mid;

    while (low <= high) {
        mid = (low + high) / 2;

        if (arr[mid] == KeySearch) {
            return mid;   // Found
        }
        else if (KeySearch < arr[mid]) {
            high = mid - 1;   // Search left side
        }
        else {
            low = mid + 1;    // Search right side
        }
    }
    return -1;  // Not found
}

int main() {
    int KeySearch;
    int result;

    // Input value to search
    cout << "Enter value to search: ";
    cin >> KeySearch;

    // Call Binary Search function
    result = BinarySearch(KeySearch);

    // Display result
    if (result != -1) {
        cout << "Value found at index: " << result << endl;
    } else {
        cout << "Value not found." << endl;
    }

    return 0;
}