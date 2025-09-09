#include<iostream>
using namespace std;
#include<vector>


void heapify_down(vector<int> &arr, int n, int i) {
    int l = 2*i + 1;
    int r = 2*i + 2;
    int largest = i;
    if(r < n && arr[i] < arr[r]) {
        largest = r;
    }
    if(l < n && arr[largest] < arr[l]){
        largest = l;
    }
    if(largest != i) {
        swap(arr[i], arr[largest]);
        heapify_down(arr, n, largest);
    }
}

void HeapSort(vector<int> &arr, int n) {
    if(n < 1) return;
    swap(arr[0], arr[n-1]);
    heapify_down(arr, n-2, 0);
    HeapSort(arr, n-1);

}

int main() {
    vector<int> arr = {20, 15, 13, 9, 6, 5, 10, 4, 8, 3, 1};
    HeapSort(arr, arr.size());
    for(int i = 0; i < arr.size(); i++) {
        cout << arr[i] << ' ';
    }
    return 0;

}