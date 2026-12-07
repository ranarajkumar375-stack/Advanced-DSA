#include <bits/stdc++.h>
using namespace std;

int  partition (vector <int> &arr , int low , int high){
    int pivot = arr[high];
    int i = low -1;
    for (int j = low ; j <=high-1 ; j++){
        if (arr[j] <= pivot){
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i+1],arr[high]);
    return i+1;
}
void quicksort(vector<int> &arr , int low ,int high){
    if(low >= high) return ;
    int pivotindex = partition(arr, low ,high);
    quicksort(arr , low,pivotindex-1);
    quicksort(arr , pivotindex+1,high);
}
int main(){
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    vector <int> arr(n);
    cout << "Enter the elements: ";
    for(int i =0 ;i <n ; i++){
        cin >> arr[i];
    }
    quicksort(arr ,0,n-1);
    cout << "The sorted array is: ";
    for (int it : arr){
        cout << it << " ";
    }
    return 0;
}