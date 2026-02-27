#include <iostream> // For input/output operations (e.g., cout)

// Use the standard namespace to avoid prefixing std::
using namespace std;

// Function to find the second largest distinct element
// Takes a pointer to the array and its size
int findSecondLargest( int arr[], int n) {
    // Handle edge cases: If the array has less than 2 elements,
    // a second largest distinct element cannot exist.
    if (n < 2) {
        return -1;
    }

    // Initialize 'largest' and 'secondLargest' to 0.
    // Since all input numbers are positive, 0 is guaranteed to be smaller
    // than any valid element in the array, making it a safe initial value.
    int largest = 0;
    int secondLargest = 0;

    // Iterate through each element of the array
    for (int i = 0; i < n; ++i) {
        int currentNum = arr[i];

        // If the current number is greater than the current 'largest'
        if (currentNum > largest) {
            secondLargest = largest; // The old 'largest' becomes the new 'secondLargest'
            largest = currentNum;    // The current number becomes the new 'largest'
        }
        // Else if the current number is greater than the current 'secondLargest'
        // AND it's not equal to the 'largest' (this ensures we find a distinct element)
        else if (currentNum > secondLargest && currentNum != largest) {
            secondLargest = currentNum; // The current number becomes the new 'secondLargest'
        }
    }

    // After checking all elements, if 'secondLargest' is still 0,
    // it means no distinct second largest element was found.
    // This happens if:
    // 1. All elements in the array are the same (e.g., [10, 10, 10]).
    //    In this case, 'largest' would become 10, but 'secondLargest' would remain 0.
    // 2. The array only contained one distinct positive element (e.g., [5]).
    if (secondLargest == 0) {
        return -1;
    } else {
        // Otherwise, 'secondLargest' holds the value of the second largest distinct element.
        return secondLargest;
    }
}

int main() {
    // Test Case 1
    int arr1[] = {12, 35, 1, 10, 34, 1};
    int n1 = sizeof(arr1) / sizeof(arr1[0]); // Calculate array size
    cout << "Input: [12, 35, 1, 10, 34, 1]" << endl;
    cout << "Output: " << findSecondLargest(arr1, n1) << endl; // Expected: 34

    // Test Case 2
    int arr2[] = {10, 5, 10};
    int n2 = sizeof(arr2) / sizeof(arr2[0]);
    cout << "Input: [10, 5, 10]" << endl;
    cout << "Output: " << findSecondLargest(arr2, n2) << endl; // Expected: 5

    // Test Case 3
    int arr3[] = {10, 10, 10};
    int n3 = sizeof(arr3) / sizeof(arr3[0]);
    cout << "Input: [10, 10, 10]" << endl;
    cout << "Output: " << findSecondLargest(arr3, n3) << endl; // Expected: -1

    // Additional Test Cases
    int arr4[] = {5}; // Single element
    int n4 = sizeof(arr4) / sizeof(arr4[0]);
    cout << "Input: [5]" << endl;
    cout << "Output: " << findSecondLargest(arr4, n4) << endl; // Expected: -1

    int arr5[] = {}; // Empty array (n=0 will be passed)
    int n5 = 0;
    cout << "Input: []" << endl;
    cout << "Output: " << findSecondLargest(arr5, n5) << endl; // Expected: -1

    int arr6[] = {1, 2, 3, 4, 5}; // Ascending order
    int n6 = sizeof(arr6) / sizeof(arr6[0]);
    cout << "Input: [1, 2, 3, 4, 5]" << endl;
    cout << "Output: " << findSecondLargest(arr6, n6) << endl; // Expected: 4

    int arr7[] = {7, 7, 7, 7, 7}; // All same elements
    int n7 = sizeof(arr7) / sizeof(arr7[0]);
    cout << "Input: [7, 7, 7, 7, 7]" << endl;
    cout << "Output: " << findSecondLargest(arr7, n7) << endl; // Expected: -1

    return 0; // Indicate successful execution
}