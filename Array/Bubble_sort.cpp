#include <iostream>
using namespace std;

// Bubble Sort function
// option = 1 → Ascending
// option = 2 → Descending
void bubbleSort(int arr[], int n, int option) {
    int temp;

    // Outer loop: number of passes
    for (int i = 0; i < n - 1; i++) {

        // Inner loop: compare adjacent elements
        for (int j = 0; j < n - i - 1; j++) {

            // Ascending order
            if (option == 1 && arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }

            // Descending order
            if (option == 2 && arr[j] < arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int arr[] = {20, 10, 5, 2, 25, 19, 4};
    int n = 7;
    int option;

    // Ask user to choose sorting order
    cout << "1. Ascending\n";
    cout << "2. Descending\n";
    cout << "Choose option: ";
    cin >> option;

    // Call Bubble Sort function
    bubbleSort(arr, n, option);

    // Display sorted array
    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}