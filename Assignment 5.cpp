#include <iostream>

using namespace std;

// Function template to input array elements
template <typename T>
void inputArray(T arr[], int n) {
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
}

// Function template for Selection Sort
template <typename T>
void selectionSort(T arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;

        // Find the index of the minimum element in the unsorted subarray
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }

        // Swap the found minimum element with the first element of the unsorted part
        if (minIndex != i) {
            T temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
        }
    }
}

// Function template to display array elements
template <typename T>
void displayArray(const T arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int nInt, nFloat;

    // --- Integer Array ---
    cout << "Enter the number of integer elements: ";
    cin >> nInt;
    int* intArr = new int[nInt];

    cout << "Enter " << nInt << " integers: ";
    inputArray(intArr, nInt);

    cout << "Original Integer Array: ";
    displayArray(intArr, nInt);

    selectionSort(intArr, nInt);

    cout << "Sorted Integer Array  : ";
    displayArray(intArr, nInt);

    cout << "\n----------------------------------------\n\n";

    // --- Float Array ---
    cout << "Enter the number of float elements: ";
    cin >> nFloat;
    float* floatArr = new float[nFloat];

    cout << "Enter " << nFloat << " floats: ";
    inputArray(floatArr, nFloat);

    cout << "Original Float Array: ";
    displayArray(floatArr, nFloat);

    selectionSort(floatArr, nFloat);

    cout << "Sorted Float Array  : ";
    displayArray(floatArr, nFloat);

    // Free dynamically allocated memory
    delete[] intArr;
    delete[] floatArr;

    return 0;
}