#include <iostream>
#include <vector>
using namespace std;

bool isPalindrome(vector<int>& arr) {
    int left = 0;
    int right = arr.size() - 1;

    while (left < right) {
        if (arr[left] != arr[right]) {
            return false; // Not a palindrome
        }
        left++;
        right--;
    }
    return true; // It is a palindrome
}

int main() {
    vector<int> arr = {1, 2, 3, 2, 1}; // Example array

    if (isPalindrome(arr)) {
        cout << "The array is a palindrome." << endl;
    } else {
        cout << "The array is not a palindrome." << endl;
    }

    return 0;
}