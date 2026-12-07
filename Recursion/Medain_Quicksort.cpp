#include <bits/stdc++.h>
using namespace std;

// Step 3: Standard partition function
int partition(vector<int>& arr, int low, int high) {
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

// Step 2: Median Partition (Median-of-Three)
int medianPartition(vector<int>& arr, int low, int high) {
    int mid = low + (high - low) / 2;

    // Sort arr[low], arr[mid], arr[high]
    if (arr[low] > arr[mid]) {
        swap(arr[low], arr[mid]);
    }
    if (arr[low] > arr[high]) {
        swap(arr[low], arr[high]);
    }
    if (arr[mid] > arr[high]) {
        swap(arr[mid], arr[high]);
    }
    swap(arr[mid], arr[high]);
    return partition(arr, low, high);
}
void medianQuickSort(vector<int>& arr, int low, int high) {
    if (low >= high) {
        return;
    }
    int pivotIndex = medianPartition(arr, low, high);
    medianQuickSort(arr, low, pivotIndex - 1);
    medianQuickSort(arr, pivotIndex + 1, high);
}

int main() {
    vector<int> arr = {24, 8, 42, 75, 2, 19, 31, 15};
    medianQuickSort(arr, 0, arr.size() - 1);
    for (int num : arr) {
        cout << num << " ";
    }
    cout << "\n";
    return 0;
}