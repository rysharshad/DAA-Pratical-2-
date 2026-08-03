#include <iostream>
#include <vector>
#include <algorithm> // for sort
using namespace std;

// Function to perform binary search
int binarySearch(const vector<int>& arr, int target) {
    int left = 0, right = arr.size() - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2; // Prevents overflow

        if (arr[mid] == target) {
            return mid; // Found, return index
        }
        else if (arr[mid] < target) {
            left = mid + 1; // Search right half
        }
        else {
            right = mid - 1; // Search left half
        }
    }
    return -1; // Not found
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    if (!(cin >> n) || n <= 0) {
        cout << "Invalid size. Must be a positive integer.\n";
        return 1;
    }

    vector<int> arr(n);
    cout << "Enter " << n << " integers:\n";
    for (int i = 0; i < n; i++) {
        if (!(cin >> arr[i])) {
            cout << "Invalid input. Please enter integers only.\n";
            return 1;
        }
    }

    // Ensure array is sorted for binary search
    sort(arr.begin(), arr.end());

    int target;
    cout << "Enter the number to search: ";
    if (!(cin >> target)) {
        cout << "Invalid input.\n";
        return 1;
    }

    int result = binarySearch(arr, target);

    if (result != -1) {
        cout << "Element found at index (0-based): " << result << "\n";
    } else {
        cout << "Element not found in the array.\n";
    }

    return 0;
}
