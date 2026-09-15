#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    // Calculate the sum of the digits
    int sum = 0;
    int original = n;
    
    while (n != 0) {
        int lastDigit = n % 10; // Get the last digit
        sum += lastDigit;        // Add it to the sum
        n = n / 10;              // Remove the last digit
    }

    // Print the sum of the digits
    cout << "Sum of the digits: " << sum << endl;

    // Now reverse the sum
    int reverseSum = 0;
    while (sum != 0) {
        int lastDigit = sum % 10; // Get the last digit of the sum
        reverseSum = reverseSum * 10 + lastDigit; // Build the reversed sum
        sum = sum / 10;            // Remove the last digit
    }

    // Output the reversed sum
    cout << "Reversed sum: " << reverseSum << endl;

    return 0;
}