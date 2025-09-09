#include<iostream>
using namespace std;
#include<vector>

void BuildHeap(vector<int> &arr) {
    for(int i = (arr.size()/2)-1; i >= 0; i--) {
        int j = i;
        if(arr[2*j + 1] > arr[2*j + 2]) {
            swap(arr[j], arr[2*j+1]);
            j = 2*j + 1;
            while(j < arr.size()) {
                if(arr[2*j + 1] > arr[2*j + 2]) {
                    swap(arr[j], arr[2*j+1]);
                    j = 2*j + 1;
                    continue;
                }
                else if(arr[2*j + 1] < arr[2*j + 2]) {
                    swap(arr[j], arr[2*j+2]);
                    j = 2*j + 2;
                    continue;
                }
                break;
            }
        }

        else if(arr[2*j + 1] < arr[2*j + 2]) {
            swap(arr[j], arr[2*j + 2]);
            j = 2*j + 2;
            while(j < arr.size()) {
                if(arr[2*j + 1] > arr[2*j + 2]) {
                    swap(arr[j], arr[2*j+1]);
                    j = 2*j + 1;
                    continue;
                }
                else if(arr[2*j + 1] < arr[2*j + 2]) {
                    swap(arr[j], arr[2*j+2]);
                    j = 2*j + 2;
                    continue;
                }
                break;
            }

        }  
    }
}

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

void build_heap(vector<int> &arr) {
    for(int i = arr.size() / 2 - 1; i >= 0; i--) {
        heapify_down(arr, arr.size(), i);
    }
}

void heapify_up(vector<int> &arr, int i) {
    int parent = (i - 1)/2;
    if(parent >= 0 && arr[parent] < arr[i]) {
        swap(arr[parent], arr[i]);
        heapify_up(arr, parent);
    }
}

void HeapDelete(vector<int> &arr, int i) {
    swap(arr[i], arr[arr.size()-1]);
    arr.pop_back();
    heapify_down(arr, arr.size(), i);
}

void HeapInsert(vector<int> &arr, int x) {
    arr.push_back(x);
    heapify_up(arr, arr.size()-1);
}

int main() {
    vector<int> arr = {1, 3, 5, 4, 6, 13, 10, 9, 8, 15, 17};
    // BuildHeap(arr);
    build_heap(arr);
    HeapInsert(arr, 20);
    HeapDelete(arr, 2);
    for(int i = 0; i < arr.size(); i++) {
        cout << arr[i] << ' ';
    }
    cout << endl;
    return 0;

}