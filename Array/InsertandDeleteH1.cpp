#include <iostream>
using namespace std;

#define MAX 10

// Display array elements
void showArray(int arr[], int size) {
    for (int i = 0; i < size; i++)
        cout << arr[i] << " ";
    cout << endl;
}

// Insert element at position
void insertElement(int arr[], int &size, int value, int position) {
    if (size >= MAX || position < 0 || position > size) {
        cout << "Insertion not possible!" << endl;
        return;
    }

    for (int i = size; i > position; i--)
        arr[i] = arr[i - 1];

    arr[position] = value;
    size++;
}

// Delete element at position
void deleteElement(int arr[], int &size, int position) {
    if (position < 0 || position >= size) {
        cout << "Deletion not possible!" << endl;
        return;
    }

    for (int i = position; i < size - 1; i++)
        arr[i] = arr[i + 1];

    size--;
}

int main() {
    int arr[MAX] = {10, 20, 30, 40, 50};
    int size = 5;
    int choice, value, position;

    cout << "Initial array: ";
    showArray(arr, size);

    cout << "\n1. Insert Element\n2. Delete Element\nEnter choice: ";
    cin >> choice;

    if (choice == 1) {
        cout << "Enter value and position: ";
        cin >> value >> position;
        insertElement(arr, size, value, position);
    }
    else if (choice == 2) {
        cout << "Enter position: ";
        cin >> position;
        deleteElement(arr, size, position);
    }
    else {
        cout << "Invalid choice!" << endl;
        return 0;
    }

    cout << "Updated array: ";
    showArray(arr, size);

    return 0;
}
