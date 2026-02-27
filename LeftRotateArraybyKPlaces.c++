#include<iostream>
#include<vector>
#include<numeric>
using namespace std;
void rotateLeftNoReversal(vector<int>& nums, int k) {
    int n = nums.size();

    // Handle empty or single-element arrays
    if (n == 0 || n == 1) {
        return;
    }

    // Normalize k: k can be greater than n, so we take the modulo
    k = k % n;

    // If k is 0 after normalization, no rotation is needed
    if (k == 0) {
        return;
    }

    // Create a temporary vector to store the first k elements
    vector<int> temp;
    // temp.reserve(k); // Pre-allocate memory for efficiency

    // 1. Store the first k elements in the temporary vector
    for (int i = 0; i < k; ++i) {
        temp.push_back(nums[i]);
    }

    // 2. Shift the remaining n - k elements to the beginning
    // For example, if nums = [1,2,3,4,5,6] and k=2
    // elements from index 2 (3) to 5 (6) are shifted to indices 0 to 3
    for (int i = k; i < n; ++i) {
        nums[i - k] = nums[i];
    }

    // 3. Copy the elements from the temporary vector to the end of nums
    // The first k elements of original array are now at the end
    for (int i = 0; i < k; ++i) {
        nums[n - k + i] = temp[i];
    }
}

// Helper function to print the vector
void printVector(const vector<int>& nums) {
    for (int num : nums) {
        cout << num << " ";
    }
    cout << endl;
}

int main() {
    cout << "--- Left Rotation without Reversal ---" << endl << endl;

    // Example 1
    vector<int> nums1 = {1, 2, 3, 4, 5, 6};
    int k1 = 2;
    cout << "Original nums1: ";
    printVector(nums1);
    rotateLeftNoReversal(nums1, k1);
    cout << "Rotated nums1 (k=" << k1 << "): ";
    printVector(nums1);
    // Expected Output: [3, 4, 5, 6, 1, 2]
    cout << endl;

    // Example 2
    vector<int> nums2 = {3, 4, 1, 5, 3, -5};
    int k2 = 8;
    cout << "Original nums2: ";
    printVector(nums2);
    rotateLeftNoReversal(nums2, k2);
    cout << "Rotated nums2 (k=" << k2 << "): ";
    printVector(nums2);
    // Expected Output: [1, 5, 3, -5, 3, 4]
    cout << endl;

    // Additional Test Cases:

    // Test Case 3: k = 0
    vector<int> nums3 = {10, 20, 30};
    int k3 = 0;
    cout << "Original nums3: ";
    printVector(nums3);
    rotateLeftNoReversal(nums3, k3);
    cout << "Rotated nums3 (k=" << k3 << "): ";
    printVector(nums3);
    // Expected Output: [10, 20, 30]
    cout << endl;

    // Test Case 4: k = n (full rotation)
    vector<int> nums4 = {1, 2, 3, 4};
    int k4 = 4;
    cout << "Original nums4: ";
    printVector(nums4);
    rotateLeftNoReversal(nums4, k4);
    cout << "Rotated nums4 (k=" << k4 << "): ";
    printVector(nums4);
    // Expected Output: [1, 2, 3, 4]
    cout << endl;

    // Test Case 5: Single element array
    vector<int> nums5 = {42};
    int k5 = 5; // k doesn't matter for single element
    cout << "Original nums5: ";
    printVector(nums5);
    rotateLeftNoReversal(nums5, k5);
    cout << "Rotated nums5 (k=" << k5 << "): ";
    printVector(nums5);
    // Expected Output: [42]
    cout << endl;

    // Test Case 6: Empty array
    vector<int> nums6 = {};
    int k6 = 3;
    cout << "Original nums6: ";
    printVector(nums6);
    rotateLeftNoReversal(nums6, k6);
    cout << "Rotated nums6 (k=" << k6 << "): ";
    printVector(nums6);
    // Expected Output: []
    cout << endl;
}