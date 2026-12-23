
#include <bits/stdc++.h>
using namespace std;

// 1. HEAPIFY UP (MAX HEAP)
void heapifyUp(vector<int>& arr, int index) {
    while (index > 0) {
        int parent = (index - 1) / 2;

        if (arr[parent] < arr[index]) {
            swap(arr[parent], arr[index]);
            index = parent;
        }
        else {
            break;
        }
    }
}

// 2. HEAPIFY DOWN (MAX HEAP)
void heapifyDown(vector<int>& arr, int index, int n) {
    while (true) {
        int largest = index;
        int left = 2 * index + 1;
        int right = 2 * index + 2;

        if (left < n && arr[left] > arr[largest])
            largest = left;

        if (right < n && arr[right] > arr[largest])
            largest = right;

        if (largest == index)
            break;

        swap(arr[index], arr[largest]);
        index = largest;
    }
}

// 3. BUILD MAX HEAP
void buildHeap(vector<int>& arr) {
    int n = arr.size();

    for (int i = n / 2 - 1; i >= 0; i--) {
        heapifyDown(arr, i, n);
    }
}

// 4. HEAP SORT (ASCENDING ORDER)
void heapSort(vector<int>& arr) {
    int n = arr.size();

    // Build Max Heap
    buildHeap(arr);

    // Move maximum element to the end
    for (int i = n - 1; i > 0; i--) {
        swap(arr[0], arr[i]);

        // Heapify remaining unsorted portion
        heapifyDown(arr, 0, i);
    }
}

// 5. STL PRIORITY QUEUE

// Max Heap
void maxHeapExample() {
    priority_queue<int> pq;

    pq.push(10);
    pq.push(30);
    pq.push(20);

    cout << pq.top() << endl; // 30
    pq.pop();
}

// Min Heap
void minHeapExample() {
    priority_queue<int, vector<int>, greater<int>> pq;

    pq.push(10);
    pq.push(30);
    pq.push(20);

    cout << pq.top() << endl; // 10
    pq.pop();
}

int main() {
    vector<int> arr = {10, 20, 15, 30, 40};

    buildHeap(arr);

    cout << "Max Heap: ";
    for (int x : arr)
        cout << x << " ";

    cout << "\n";

    heapSort(arr);

    cout << "Sorted Array: ";
    for (int x : arr)
        cout << x << " ";

    cout << "\n";

    maxHeapExample();
    minHeapExample();

    return 0;
}
