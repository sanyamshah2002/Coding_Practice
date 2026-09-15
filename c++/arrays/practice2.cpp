#include <iostream>
#include <climits> // for INT_MIN and INT_MAX
#include <algorithm> // for std::swap

using namespace std;

void swapMaxMin(int arr[], int size) {
    if (size <= 0) { // Check for an empty array
        cout << "Array is empty." << endl;
        return;
    }

    int maxIndex = 0;  // Index of the maximum value
    int minIndex = 0;  // Index of the minimum value

    // Find the max and min values along with their indices
    for (int i = 1; i < size; i++) {
        if (arr[i] > arr[maxIndex]) {
            maxIndex = i; // Update maxIndex if a larger value is found
        }
        if (arr[i] < arr[minIndex]) {
            minIndex = i; // Update minIndex if a smaller value is found
        }
    }

    // Swap the max and min elements
    swap(arr[maxIndex], arr[minIndex]);
    
    cout << "After swapping: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int arr[] = {3, 1, 4, 1, 5, 9, 2, 6, 5, 3}; // Example array
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Original array: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    swapMaxMin(arr, size); // Call function to swap max and min numbers

    return 0;
}