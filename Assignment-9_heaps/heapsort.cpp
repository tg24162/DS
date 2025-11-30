#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// Function to heapify a subtree rooted with node i which is
// an index in arr[]. n is size of heap.
// isMinHeap: true for Min-Heap (descending sort), false for Max-Heap (ascending sort)
void heapify(vector<int>& arr, int n, int i, bool isMinHeap) {
    int extreme = i; // Initialize extreme as root (largest for Max, smallest for Min)
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (isMinHeap) {
        // For Min-Heap: Find smallest
        if (left < n && arr[left] < arr[extreme])
            extreme = left;
        if (right < n && arr[right] < arr[extreme])
            extreme = right;
    } else {
        // For Max-Heap: Find largest
        if (left < n && arr[left] > arr[extreme])
            extreme = left;
        if (right < n && arr[right] > arr[extreme])
            extreme = right;
    }

    // If extreme is not root
    if (extreme != i) {
        swap(arr[i], arr[extreme]);

        // Recursively heapify the affected sub-tree
        heapify(arr, n, extreme, isMinHeap);
    }
}

// Main function to do heap sort
void heapSort(vector<int>& arr, bool ascending) {
    int n = arr.size();
    bool isMinHeap = !ascending; // Use Max-Heap for ascending, Min-Heap for descending? 

    // Build heap (rearrange array)
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i, isMinHeap);

    // One by one extract an element from heap
    for (int i = n - 1; i > 0; i--) {
        // Move current root to end
        swap(arr[0], arr[i]);

        // call max heapify on the reduced heap
        heapify(arr, i, 0, isMinHeap);
    }
}

void printArray(const vector<int>& arr) {
    for (int i : arr)
        cout << i << " ";
    cout << "\n";
}

int main() {
    vector<int> arr;
    int choice, n, val;

    while (true) {
        cout << "\n--- Heapsort Menu ---\n";
        cout << "1. Input Array\n";
        cout << "2. Sort Increasing Order\n";
        cout << "3. Sort Decreasing Order\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter number of elements: ";
                cin >> n;
                arr.clear();
                cout << "Enter elements:\n";
                for (int i = 0; i < n; ++i) {
                    cin >> val;
                    arr.push_back(val);
                }
                break;
            case 2:
                if (arr.empty()) {
                    cout << "Array is empty. Please input array first.\n";
                } else {
                    heapSort(arr, true); // Ascending
                    cout << "Sorted Array (Increasing): ";
                    printArray(arr);
                }
                break;
            case 3:
                if (arr.empty()) {
                    cout << "Array is empty. Please input array first.\n";
                } else {
                    heapSort(arr, false); // Descending
                    cout << "Sorted Array (Decreasing): ";
                    printArray(arr);
                }
                break;
            case 4:
                return 0;
            default:
                cout << "Invalid choice!\n";
        }
    }
    return 0;
}
