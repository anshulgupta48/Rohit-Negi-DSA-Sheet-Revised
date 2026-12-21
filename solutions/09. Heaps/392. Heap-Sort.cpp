// ******** Given an array arr[]. The task is to sort the array elements by Heap Sort. ********

// <======== Example ========>
// Input: arr[] = [4, 1, 3, 9, 7]
// Output: [1, 3, 4, 7, 9]

// Input: arr[] = [10, 9, 8, 7, 6, 5, 4, 3, 2, 1]
// Output: [1, 2, 3, 4, 5, 6, 7, 8, 9, 10]

// Input: arr[] = [2, 1, 5]
// Output: [1, 2, 5]


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




class Solution {
  public:
    void heapSort(vector<int>& arr) {
        int n = arr.size();
        priority_queue<int, vector<int>, greater<int>> pq;
        
        for(int i = 0; i < n; i++) {
            pq.push(arr[i]);
        }
        
        int i = 0;
        while(!pq.empty()) {
            arr[i++] = pq.top();
            pq.pop();
        }
    }
};
