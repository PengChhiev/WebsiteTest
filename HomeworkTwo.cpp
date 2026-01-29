#include <iostream>
using namespace std;

#define SIZE 10

// Function to display array elements
void showArray(int arr[]) {
    cout << "Array elements: ";
    for (int i = 0; i < SIZE; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Function to search element (duplicate / non-duplicate)
void searchElement(int arr[], int value) {
    int count = 0;

    for (int i = 0; i < SIZE; i++) {
        if (arr[i] == value) {
            count++;
        }
    }

    if (count == 0) {
        cout << "Value not found in the array." << endl;
    } else if (count == 1) {
        cout << "Value found once (Non-duplicate)." << endl;
    } else {
        cout << "Value found " << count << " times (Duplicate)." << endl;
    }
}

int main() {
    int arr[SIZE];
    int searchValue;

    // User inputs array values
    cout << "Enter " << SIZE << " array elements:" << endl;
    for (int i = 0; i < SIZE; i++) {
        cin >> arr[i];
    }

    // Display array
    showArray(arr);

    // User inputs value to search
    cout << "Enter value to search: ";
    cin >> searchValue;

    // Search for duplicate or non-duplicate
    searchElement(arr, searchValue);

    return 0;
}
