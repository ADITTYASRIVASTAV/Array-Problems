#include <vector>    // Required for std::vector
#include <iostream>  // Required for std::cout and std::endl

using namespace std; // Using the standard namespace for convenience.

class Solution {
private:
    /**
     * @brief Helper function to manually reverse a portion of an integer vector.
     *
     * This function reverses the elements in the vector 'arr' from 'start_idx'
     * to 'end_idx' (inclusive). It operates in-place.
     *
     * @param arr The vector whose portion is to be reversed.
     * @param start_idx The starting index of the sub-array to reverse.
     * @param end_idx The ending index of the sub-array to reverse.
     */
    void manual_reverse(vector<int>& arr, int start_idx, int end_idx) {
        // Continue swapping elements as long as the start index is less than the end index.
        while (start_idx < end_idx) {
            // Swap the element at start_idx with the element at end_idx.
            // Using a temporary variable for the swap.
            int temp = arr[start_idx];
            arr[start_idx] = arr[end_idx];
            arr[end_idx] = temp;

            // Move the start pointer forward.
            start_idx++;
            // Move the end pointer backward.
            end_idx--;
        }
    }

public:
    /**
     * @brief Rotates the given integer array to the right by k steps in-place.
     *
     * This function implements the array rotation using three manual reverse operations,
     * which is an efficient O(N) time complexity and O(1) space complexity approach.
     *
     * @param nums The integer array to be rotated. It is passed by reference
     * so it can be modified in-place.
     * @param k The number of steps to rotate the array to the right.
     * It is non-negative.
     */
    void rotate(vector<int>& nums, int k) {
        int n = nums.size(); // Get the current size of the array

        // Handle edge cases where no rotation is needed:
        // 1. If the array is empty.
        // 2. If the array has only one element (rotating it does nothing).
        // 3. If k is 0 (no steps to rotate).
        if (n == 0 || n == 1 || k == 0) {
            return;
        }

        // Normalize k:
        // If k is greater than or equal to n, rotating k times is
        // equivalent to rotating k % n times. This prevents unnecessary full rotations
        // and ensures k is within the bounds [0, n-1].
        // For example, if n=7 and k=10, 10 % 7 = 3, so we effectively rotate 3 times.
        k %= n;

        // After normalization, if k becomes 0, it means we don't need to rotate.
        if (k == 0) {
            return;
        }

        // --- The Three-Reversal Algorithm (using our manual_reverse helper) ---

        // Step 1: Manually reverse the entire array.
        // This brings the elements that should eventually be at the front
        // to the beginning (but in reverse order) and vice-versa for the end.
        // Example: If nums = [1,2,3,4,5,6,7] and k = 3
        // After this step, nums becomes: [7,6,5,4,3,2,1]
        manual_reverse(nums, 0, n - 1);

        // Step 2: Manually reverse the first 'k' elements.
        // These are the elements that were originally at the end of the array
        // and are now at the beginning. Reversing them puts them in their correct
        // order for the beginning of the rotated array.
        // Example (k=3): [7,6,5,4,3,2,1]
        // The first k=3 elements are [7,6,5]. Reversing them gives [5,6,7].
        // nums becomes: [5,6,7,4,3,2,1]
        manual_reverse(nums, 0, k - 1);

        // Step 3: Manually reverse the remaining 'n-k' elements (from index k to the end).
        // These are the elements that were originally at the beginning of the array
        // and are now at the end. Reversing them puts them in their correct order
        // to follow the first 'k' rotated elements.
        // Example (k=3): [5,6,7,4,3,2,1]
        // The remaining elements from index k=3 are [4,3,2,1]. Reversing them gives [1,2,3,4].
        // nums finally becomes: [5,6,7,1,2,3,4]
        manual_reverse(nums, k, n - 1);
    }
};

int main() {
    // --- Test Cases ---

    // Example 1: Basic rotation
    vector<int> nums1 = {1, 2, 3, 4, 5, 6, 7};
    int k1 = 3;
    Solution sol;
    sol.rotate(nums1, k1);
    cout << "Example 1 Output (nums = [1,2,3,4,5,6,7], k = 3): [";
    for (int i = 0; i < nums1.size(); ++i) {
        cout << nums1[i];
        if (i < nums1.size() - 1) {
            cout << ",";
        }
    }
    cout << "]" << endl; // Expected: [5,6,7,1,2,3,4]

    // Example 2: Negative numbers
    vector<int> nums2 = {-1, -100, 3, 99};
    int k2 = 2;
    sol.rotate(nums2, k2);
    cout << "Example 2 Output (nums = [-1,-100,3,99], k = 2): [";
    for (int i = 0; i < nums2.size(); ++i) {
        cout << nums2[i];
        if (i < nums2.size() - 1) {
            cout << ",";
        }
    }
    cout << "]" << endl; // Expected: [3,99,-1,-100]

    // Case: k > n (k is larger than array size)
    vector<int> nums3 = {1, 2, 3, 4};
    int k3 = 6; // 6 % 4 = 2, so equivalent to k=2 rotations
    sol.rotate(nums3, k3);
    cout << "Example 3 Output (nums = [1,2,3,4], k = 6): [";
    for (int i = 0; i < nums3.size(); ++i) {
        cout << nums3[i];
        if (i < nums3.size() - 1) {
            cout << ",";
        }
    }
    cout << "]" << endl; // Expected: [3,4,1,2]

    // Case: k = n (k is a multiple of array size, should result in no change)
    vector<int> nums4 = {10, 20, 30};
    int k4 = 3; // 3 % 3 = 0, so equivalent to k=0 rotations
    sol.rotate(nums4, k4);
    cout << "Example 4 Output (nums = [10,20,30], k = 3): [";
    for (int i = 0; i < nums4.size(); ++i) {
        cout << nums4[i];
        if (i < nums4.size() - 1) {
            cout << ",";
        }
    }
    cout << "]" << endl; // Expected: [10,20,30]

    // Case: Empty array
    vector<int> nums5 = {};
    int k5 = 5;
    sol.rotate(nums5, k5);
    cout << "Example 5 Output (empty array, k = 5): [";
    for (int i = 0; i < nums5.size(); ++i) {
        cout << nums5[i];
        if (i < nums5.size() - 1) {
            cout << ",";
        }
    }
    cout << "]" << endl; // Expected: []

    // Case: Single element array
    vector<int> nums6 = {42};
    int k6 = 10; // Any k will result in no change for a single element array
    sol.rotate(nums6, k6);
    cout << "Example 6 Output (single element array, k = 10): [";
    for (int i = 0; i < nums6.size(); ++i) {
        cout << nums6[i];
        if (i < nums6.size() - 1) {
            cout << ",";
        }
    }
    cout << "]" << endl; // Expected: [42]

    // Case: k = 1
    vector<int> nums7 = {1, 2, 3};
    int k7 = 1;
    sol.rotate(nums7, k7);
    cout << "Example 7 Output (nums = [1,2,3], k = 1): [";
    for (int i = 0; i < nums7.size(); ++i) {
        cout << nums7[i];
        if (i < nums7.size() - 1) {
            cout << ",";
        }
    }
    cout << "]" << endl; // Expected: [3,1,2]

    return 0;
}