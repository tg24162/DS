#include <iostream>
#include <vector>
#include <stdexcept>

using namespace std;

class PriorityQueue {
private:
    vector<int> heap;

    int parent(int i) { return (i - 1) / 2; }
    int leftChild(int i) { return 2 * i + 1; }
    int rightChild(int i) { return 2 * i + 2; }

    void heapifyUp(int i) {
        // While element is not root and greater than parent
        while (i > 0 && heap[parent(i)] < heap[i]) {
            swap(heap[parent(i)], heap[i]);
            i = parent(i);
        }
    }

    void heapifyDown(int i) {
        int maxIndex = i;
        int l = leftChild(i);
        int r = rightChild(i);
        int n = heap.size();

        if (l < n && heap[l] > heap[maxIndex])
            maxIndex = l;

        if (r < n && heap[r] > heap[maxIndex])
            maxIndex = r;

        if (i != maxIndex) {
            swap(heap[i], heap[maxIndex]);
            heapifyDown(maxIndex);
        }
    }

public:
    void insert(int element) {
        heap.push_back(element);
        heapifyUp(heap.size() - 1);
        cout << "Inserted " << element << " into priority queue.\n";
    }

    int extractMax() {
        if (heap.empty()) {
            throw runtime_error("Priority Queue is empty");
        }

        int maxElement = heap[0];
        heap[0] = heap.back();
        heap.pop_back();
        
        if (!heap.empty()) {
            heapifyDown(0);
        }

        return maxElement;
    }

    int getMax() {
        if (heap.empty()) {
            throw runtime_error("Priority Queue is empty");
        }
        return heap[0];
    }

    void display() {
        if (heap.empty()) {
            cout << "Priority Queue is empty.\n";
            return;
        }
        cout << "Priority Queue (Max Heap): ";
        for (int i : heap) {
            cout << i << " ";
        }
        cout << "\n";
    }

    bool isEmpty() {
        return heap.empty();
    }
};

int main() {
    PriorityQueue pq;
    int choice, val;

    while (true) {
        cout << "\n--- Priority Queue Menu ---\n";
        cout << "1. Insert\n";
        cout << "2. Extract Max\n";
        cout << "3. Get Max\n";
        cout << "4. Display\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        try {
            switch (choice) {
                case 1:
                    cout << "Enter value to insert: ";
                    cin >> val;
                    pq.insert(val);
                    break;
                case 2:
                    cout << "Extracted Max: " << pq.extractMax() << "\n";
                    break;
                case 3:
                    cout << "Current Max: " << pq.getMax() << "\n";
                    break;
                case 4:
                    pq.display();
                    break;
                case 5:
                    return 0;
                default:
                    cout << "Invalid choice!\n";
            }
        } catch (const exception& e) {
            cout << "Error: " << e.what() << "\n";
        }
    }
    return 0;
}
