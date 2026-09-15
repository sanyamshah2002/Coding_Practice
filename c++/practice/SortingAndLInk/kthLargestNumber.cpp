#include <iostream>
#include <vector>
#include <algorithm> // for sort
using namespace std;

int kthLargestElement(vector<int>& nums, int k) {
    sort(nums.begin(), nums.end(), greater<int>()); // Sort in descending order
    return nums[k - 1]; // Return the k-th largest element (0-based index)
}

int main() {
    vector<int> nums = {3, 2, 1, 5, 6, 4}; // Example array
    int k = 2; // Find the 2nd largest element
    cout << "The " << k << "-th largest element is " << kthLargestElement(nums, k) << endl;
    return 0;
}