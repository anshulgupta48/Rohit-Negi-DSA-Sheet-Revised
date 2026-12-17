// ******** Given an array arr[] of positive integers and an integer k, Your task is to return k largest elements in decreasing order. ********

// <======== Example ========>
// Input: arr[] = [12, 5, 787, 1, 23], k = 2
// Output: [787, 23]

// Input: arr[] = [1, 23, 12, 9, 30, 2, 50], k = 3
// Output: [50, 30, 23]

// Input: arr[] = [12, 23], k = 1
// Output: [23]


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




class Solution {
  public:
    vector<int> kLargest(vector<int>& arr, int k) {
        int n = arr.size();
        vector<int> ans;
        priority_queue<int> pq;
        
        for(int i = 0; i < n; i++) {
            pq.push(arr[i]);
        }
        
        while(k--) {
            ans.push_back(pq.top());
            pq.pop();
        }
        
        return ans;
    }
};
