#include <iostream>
using namespace std;

int main() {
    int n;

    // Prompt to enter the number of elements
    cout << "Enter number of elements: ";
    cin >> n;

    // Declare an array with the specified size
    int arr[n]; // Since C++ supports variable length arrays, but note that this is not standard; use std::vector in practice.

    // Input array elements
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int i = 0;
    int j = n - 1;
    bool isPalindrome = true; // Flag to identify if the array is a palindrome

    // Check if the array is a palindrome
    while (i < j) {
        if (arr[i] != arr[j]) {
            isPalindrome = false; // Not a palindrome
            break; // Exit loop
        }
        i++; // Move forward from the start
        j--; // Move backward from the end
    }

    // Output the result based on the flag
    if (isPalindrome) {
        cout << "The array is a palindrome." << endl;
    } else {
        cout << "The array is not a palindrome." << endl;
    }

    return 0;
}