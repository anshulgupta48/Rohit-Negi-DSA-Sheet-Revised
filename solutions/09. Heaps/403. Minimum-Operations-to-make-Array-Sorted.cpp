// ******** Given an array arr, find the minimum number of operations required to make it non-increasing. You can select any one of the following operations and preform it any number of times(possibly 0) on an array element. Increment the array element by 1, Decrement the array element by 1. ********

// <======== Example ========>
// Input: arr = [3, 1, 2, 1]
// Output: 1

// Input: arr = [3, 1, 5, 1]
// Output: 4

// Input: arr = [5, 5, 5, 5]
// Output: 0


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




class Solution {
  public:
    int minOperations(vector<int>& arr) {
        int n = arr.size();
        int count = 0;
        priority_queue<int, vector<int>, greater<int>> pq;
        
        for(int i = 0; i < n; i++) {
            if(!pq.empty() && pq.top() < arr[i]) {
                count += (arr[i] - pq.top());
                pq.push(arr[i]);
                pq.pop();
            }
            
            pq.push(arr[i]);
        }
        
        return count;
    }
};
