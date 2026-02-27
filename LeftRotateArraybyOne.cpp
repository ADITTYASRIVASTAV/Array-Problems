#include <vector>    // Required for std::vector
#include <iostream>  // Required for std::cout and std::endl

using namespace std; // Using the standard namespace for convenience.

class Solution {
public:
    /**
     * @brief Rotates the given integer array to the left by one step in-place.
     *
     * This function moves the first element to the end of the array and shifts
     * all other elements one position to the left.
     *
     * @param nums The integer array to be rotated. It is passed by reference
     * so it can be modified in-place.
     */
    void rotateLeftByOne(vector<int>& nums) {
        int n = nums.size(); // Get the size of the array.

        // If the array is empty or has only one element,
        // rotation by one step has no effect, so we return early.
        if (n == 0 || n == 1) {
            return;
        }

        // 1. Store the first element in a temporary variable.
        // This element needs to move to the end of the array.
        int firstElement = nums[0];

        // 2. Shift all elements from the second position (index 1)
        // to the last position (index n-1) one position to the left.
        // For example, nums[1] moves to nums[0], nums[2] moves to nums[1], and so on.
        for (int i = 1; i < n; ++i) {
            nums[i - 1] = nums[i];
        }

        // 3. Place the stored first element at the last position of the array.
        nums[n - 1] = firstElement;
    }
};

int main() {
    Solution sol; // Create an instance of the Solution class.

    // --- Example 1: Basic Left Rotation ---
    vector<int> nums1 = {1, 2, 3, 4, 5};
    cout << "Original nums1: [1,2,3,4,5]" << endl;
    sol.rotateLeftByOne(nums1); // Call the rotateLeftByOne function
    cout << "Rotated nums1:  [";
    for (int i = 0; i < nums1.size(); ++i) {
        cout << nums1[i];
        if (i < nums1.size() - 1) {
            cout << ",";
        }
    }
    cout << "]" << endl; // Expected Output: [2,3,4,5,1]

    cout << "-----------------------------------" << endl;

    // --- Example 2: Left Rotation with Negative Numbers ---
    vector<int> nums2 = {-1, 0, 3, 6};
    cout << "Original nums2: [-1,0,3,6]" << endl;
    sol.rotateLeftByOne(nums2); // Call the rotateLeftByOne function
    cout << "Rotated nums2:  [";
    for (int i = 0; i < nums2.size(); ++i) {
        cout << nums2[i];
        if (i < nums2.size() - 1) {
            cout << ",";
        }
    }
    cout << "]" << endl; // Expected Output: [0,3,6,-1]

    cout << "-----------------------------------" << endl;

    // --- Example 3: Empty Array ---
    vector<int> nums3 = {};
    cout << "Original nums3: []" << endl;
    sol.rotateLeftByOne(nums3); // Call the rotateLeftByOne function
    cout << "Rotated nums3:  [";
    for (int i = 0; i < nums3.size(); ++i) {
        cout << nums3[i];
        if (i < nums3.size() - 1) {
            cout << ",";
        }
    }
    cout << "]" << endl; // Expected Output: []

    cout << "-----------------------------------" << endl;

    // --- Example 4: Single Element Array ---
    vector<int> nums4 = {100};
    cout << "Original nums4: [100]" << endl;
    sol.rotateLeftByOne(nums4); // Call the rotateLeftByOne function
    cout << "Rotated nums4:  [";
    for (int i = 0; i < nums4.size(); ++i) {
        cout << nums4[i];
        if (i < nums4.size() - 1) {
            cout << ",";
        }
    }
    cout << "]" << endl; // Expected Output: [100]

    cout << "-----------------------------------" << endl;

    // --- Example 5: Array with Duplicate Elements ---
    vector<int> nums5 = {1, 1, 2, 2, 3};
    cout << "Original nums5: [1,1,2,2,3]" << endl;
    sol.rotateLeftByOne(nums5); // Call the rotateLeftByOne function
    cout << "Rotated nums5:  [";
    for (int i = 0; i < nums5.size(); ++i) {
        cout << nums5[i];
        if (i < nums5.size() - 1) {
            cout << ",";
        }
    }
    cout << "]" << endl; // Expected Output: [1,2,2,3,1]

    return 0; // Indicate successful execution.
}