#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// Helper function to print the array
void printArray(const vector<int>& arr) {
    for (int val : arr) {
        cout << val << " ";
    }
    cout << endl;
}

// Improved Selection Sort (Bidirectional / Cocktail Selection Sort)
void improvedSelectionSort(vector<int>& arr) {
    int n = arr.size();
    int left = 0;
    int right = n - 1;

    while (left < right) {
        int min_idx = left;
        int max_idx = right;

        // Find min and max in the current range [left, right]
        // Note: We can initialize max_idx = left as well, but let's stick to simple logic.
        // Actually, let's just scan and find both.
        
        // Reset min and max indices to the start of the current window for the scan
        min_idx = left;
        max_idx = left;

        for (int i = left; i <= right; i++) {
            if (arr[i] < arr[min_idx]) {
                min_idx = i;
            }
            if (arr[i] > arr[max_idx]) {
                max_idx = i;
            }
        }

        // Swap min to the correct position (left)
        swap(arr[left], arr[min_idx]);

        // If the max element was at the left position, it has now been moved to min_idx.
        // So we need to update max_idx to point to the new location of the max element.
        if (max_idx == left) {
            max_idx = min_idx;
        }

        // Swap max to the correct position (right)
        swap(arr[right], arr[max_idx]);

        left++;
        right--;
    }
}

int main() {
    vector<int> data = {64, 34, 25, 12, 22, 11, 90, 5, 1, 100, 45};
    
    cout << "Original Array: ";
    printArray(data);

    improvedSelectionSort(data);

    cout << "Sorted Array:   ";
    printArray(data);

    return 0;
}
