class Solution {
  public:
    void heapify(vector<int>& arr, int idx, int n) {
        int large = idx;
        int leftChild = 2*idx;
        int rightChild = 2*idx+1;
        if(leftChild<=n && arr[leftChild]>arr[large])
            large = leftChild;
        if(rightChild<=n && arr[rightChild]>arr[large])
            large = rightChild;
        if(large == idx) return;
        swap(arr[large], arr[idx]);
        heapify(arr, large, n);
    }
    void heapSort(vector<int>& arr) {
        int n = arr.size()-1;
        for(int i=n/2; i>=0; i--)
            heapify(arr, i, n);
        for(int i=n; i>0; i--) {
            swap(arr[i], arr[0]);
            heapify(arr, 0, i-1);
        } 
    }
};