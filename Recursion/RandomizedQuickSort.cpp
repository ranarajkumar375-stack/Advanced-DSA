#include <bits/stdc++.h>
using namespace std;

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
int randomPartition(vector<int>& arr, int low, int high) {
    int r = low + rand()% (high - low +1);
    swap(arr[r], arr[high]);
    return partition(arr, low, high);
}
void RandomizedQuickSort(vector<int>& arr, int low, int high) {
    if (low >= high) {
        return;
    }
    int pivotIndex = randomPartition(arr, low, high);
    RandomizedQuickSort(arr, low, pivotIndex - 1);
    RandomizedQuickSort(arr, pivotIndex + 1, high);
}

int main() {
    vector<int> arr = {24, 8, 42, 71, 75, 2, 19, 31, 15};
    RandomizedQuickSort(arr, 0, arr.size() - 1);
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;
    return 0;
}