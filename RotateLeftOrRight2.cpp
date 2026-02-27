#include <iostream>
#include <vector>
// <algorithm> and <string> are not strictly needed for this specific
// temporary array approach, but are harmless to include if kept from previous context.
#include <algorithm> // Still useful for std::copy if desired, but loops are explicit here
#include <string>

// Use the entire std namespace
using namespace std;

// Function to print a vector
void printVector(const vector<int>& nums) {
    for (int num : nums) {
        cout << num << " ";
    }
    cout << endl;
}

// Function to rotate an array to the right by k steps using a temporary array
void rotateRight(vector<int>& nums, int k) {
    int n = nums.size();
    if (n == 0 || n == 1 || k == 0) {
        return;
    }
    k %= n; // Normalize k

    if (k == 0) { // After normalization, if k is 0, no rotation needed
        return;
    }

    // Create a temporary vector to store the elements that will move to the front
    vector<int> temp;
    temp.reserve(k); // Pre-allocate memory

    // 1. Store the last k elements in the temporary vector
    // These are nums[n-k], nums[n-k+1], ..., nums[n-1]
    for (int i = 0; i < k; ++i) {
        temp.push_back(nums[n - k + i]);
    }

    // 2. Shift the remaining n - k elements to the right
    // These are nums[0], ..., nums[n-k-1]
    // Move them to nums[k], ..., nums[n-1]
    for (int i = n - k - 1; i >= 0; --i) {
        nums[i + k] = nums[i];
    }

    // 3. Copy the elements from the temporary vector to the beginning of nums
    for (int i = 0; i < k; ++i) {
        nums[i] = temp[i];
    }
}

// Function to rotate an array to the left by k steps using a temporary array
void rotateLeft(vector<int>& nums, int k) {
    int n = nums.size();
    if (n == 0 || n == 1 || k == 0) {
        return;
    }
    k %= n; // Normalize k

    if (k == 0) { // After normalization, if k is 0, no rotation needed
        return;
    }

    // Create a temporary vector to store the elements that will move to the end
    vector<int> temp;
    temp.reserve(k); // Pre-allocate memory

    // 1. Store the first k elements in the temporary vector
    // These are nums[0], ..., nums[k-1]
    for (int i = 0; i < k; ++i) {
        temp.push_back(nums[i]);
    }

    // 2. Shift the remaining n - k elements to the left
    // These are nums[k], ..., nums[n-1]
    // Move them to nums[0], ..., nums[n-k-1]
    for (int i = k; i < n; ++i) {
        nums[i - k] = nums[i];
    }

    // 3. Copy the elements from the temporary vector to the end of nums
    for (int i = 0; i < k; ++i) {
        nums[n - k + i] = temp[i];
    }
}

int main() {
    cout << "--- Array Rotation Examples (Without Reversal) ---" << endl << endl;

    // Example 1: Right Rotation
    // Input: N = 7, array[] = {1,2,3,4,5,6,7} , k=2 , right
    // Output: 6 7 1 2 3 4 5
    vector<int> arr1 = {1, 2, 3, 4, 5, 6, 7};
    int k1 = 2;
    cout << "Example 1 (Right Rotation):" << endl;
    cout << "Original array: ";
    printVector(arr1);
    rotateRight(arr1, k1);
    cout << "Rotated array (k=" << k1 << ", right): ";
    printVector(arr1);
    cout << endl;

    // Example 2: Left Rotation
    // Input: N = 6, array[] = {3,7,8,9,10,11} , k=3 , left
    // Output: 9 10 11 3 7 8
    vector<int> arr2 = {3, 7, 8, 9, 10, 11};
    int k2 = 3;
    cout << "Example 2 (Left Rotation):" << endl;
    cout << "Original array: ";
    printVector(arr2);
    rotateLeft(arr2, k2);
    cout << "Rotated array (k=" << k2 << ", left): ";
    printVector(arr2);
    cout << endl;

    // Additional Test Cases (for completeness)

    // Right Rotation: k > N
    vector<int> arr3 = {1, 2, 3, 4, 5};
    int k3 = 7; // Effectively 7 % 5 = 2 right rotations
    cout << "Additional Test 1 (Right Rotation k > N):" << endl;
    cout << "Original array: ";
    printVector(arr3);
    rotateRight(arr3, k3);
    cout << "Rotated array (k=" << k3 << ", right): ";
    printVector(arr3); // Expected: 4 5 1 2 3
    cout << endl;

    // Left Rotation: k > N
    vector<int> arr4 = {10, 20, 30, 40};
    int k4 = 6; // Effectively 6 % 4 = 2 left rotations
    cout << "Additional Test 2 (Left Rotation k > N):" << endl;
    cout << "Original array: ";
    printVector(arr4);
    rotateLeft(arr4, k4);
    cout << "Rotated array (k=" << k4 << ", left): ";
    printVector(arr4); // Expected: 30 40 10 20
    cout << endl;

    // Right Rotation: k = 0
    vector<int> arr5 = {1, 2, 3};
    int k5 = 0;
    cout << "Additional Test 3 (Right Rotation k = 0):" << endl;
    cout << "Original array: ";
    printVector(arr5);
    rotateRight(arr5, k5);
    cout << "Rotated array (k=" << k5 << ", right): ";
    printVector(arr5); // Expected: 1 2 3
    cout << endl;

    // Empty array
    vector<int> arr6 = {};
    int k6 = 1;
    cout << "Additional Test 4 (Empty array):" << endl;
    cout << "Original array: ";
    printVector(arr6);
    rotateRight(arr6, k6); // Can call either, handles empty
    cout << "Rotated array (k=" << k6 << ", right): ";
    printVector(arr6); // Expected: (empty line)
    cout << endl;

    return 0;
}