#include <vector>
#include <iostream>

using namespace std; // Added for convenience

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if (nums.empty()) {
            return 0;
        }

        int i = 0; // Pointer for the next unique element's position

        // Iterate with pointer 'j' from the second element
        for (int j = 1; j < nums.size(); ++j) {
            // If the current element (nums[j]) is different from the last unique element (nums[i])
            if (nums[j] != nums[i]) {
                i++; // Move 'i' to the next position
                nums[i] = nums[j]; // Place the unique element at nums[i]
            }
        }

        // The number of unique elements is i + 1 (since i is 0-indexed)
        return i + 1;
    }
};

int main() {
    // Example 1
    vector<int> nums1 = {1, 1, 2};
    Solution sol;
    int k1 = sol.removeDuplicates(nums1);
    cout << "Example 1 Output: " << k1 << ", nums = [";
    for (int l = 0; l < k1; ++l) {
        cout << nums1[l];
        if (l < k1 - 1) {
            cout << ",";
        }
    }
    cout << ",_]" << endl; // Illustrative underscore

    // Example 2
    vector<int> nums2 = {0, 0, 1, 1, 1, 2, 2, 3, 3, 4};
    int k2 = sol.removeDuplicates(nums2);
    cout << "Example 2 Output: " << k2 << ", nums = [";
    for (int l = 0; l < k2; ++l) {
        cout << nums2[l];
        if (l < k2 - 1) {
            cout << ",";
        }
    }
    cout << ",_,_,_,_,_]" << endl; // Illustrative underscores

    // Edge case: empty array
    vector<int> nums3 = {};
    int k3 = sol.removeDuplicates(nums3);
    cout << "Example 3 Output: " << k3 << ", nums = []" << endl;

    // Edge case: single element array
    vector<int> nums4 = {7};
    int k4 = sol.removeDuplicates(nums4);
    cout << "Example 4 Output: " << k4 << ", nums = [";
    for (int l = 0; l < k4; ++l) {
        cout << nums4[l];
    }
    cout << "]" << endl;

    // Edge case: all elements are the same
    vector<int> nums5 = {5, 5, 5, 5, 5};
    int k5 = sol.removeDuplicates(nums5);
    cout << "Example 5 Output: " << k5 << ", nums = [";
    for (int l = 0; l < k5; ++l) {
        cout << nums5[l];
    }
    cout << ",_,_,_,_]" << endl;

    return 0;
}