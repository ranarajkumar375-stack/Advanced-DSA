#include <bits/stdc++.h>
using namespace std;

void insert(vector <int> &heap , int val){
    heap.push_back(val);
    int i = heap.size()-1;
    while (i>0) {
        int parent = (i-1)/2;
        if (heap[parent] < heap[i]){
          swap(heap[parent],heap[i]);
          i = parent;
        }
        else 
          break;
    }
}

void Maxheapify(vector <int>&heap , int n ,int i){
  int largest = i;
  int left = 2*i + 1;
  int right = 2*i +2 ;
  if( left < n && heap[left] > heap[largest])
    largest = left;
  if( right < n && heap[right] > heap[largest])
    largest = right;
  if(largest != i){
   swap( heap[largest], heap[i]);
   Maxheapify( heap , n , largest);
  }
}

bool deleteMax (vector<int> &heap , int  &delval){
  if (heap.empty()) return false;
  delval = heap[0];
  heap[0] = heap.back() ;         // or heap[size-1]
  if ( !heap.empty()) 
    Maxheapify(heap , heap.size(),0);
  return true ;
}


void buildmaxheap ( vector<int> &heap){
  int n = heap.size();
  for (int i = n/2 -1 ; i >=0 ; i--){
    Maxheapify(heap , n, i);
  }
}
 void heapsort( vector<int> &heap){
  int n = heap.size();
  buildmaxheap(heap);
  for( int i=n-1 ; i >=0 ; i--){
    swap( heap[0] ,heap[i]);
    Maxheapify(heap ,i ,0);
  }
 }

int main(){
  vector<int> heap = {50,20,30,10,5,60};

    buildmaxheap(heap);
    cout << "Max Heap: ";
    for (int x : heap)
        cout << x << " ";
    cout << endl;
    
    int delval;
    if(deleteMax(heap, delval)) 
        cout << "Deleted Element: " << delval << endl;

    cout << "Heap after deletion: ";
    for (int x : heap)
        cout << x << " ";
    cout << endl;

    heapsort(heap);

    cout << "After Heap Sort: ";
    for (int x : heap)
        cout << x << " ";
    cout << " ";
    cout << endl;

    return 0;
}
