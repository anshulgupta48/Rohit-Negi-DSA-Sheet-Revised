// ******** Given an input stream arr[] and a number k. Find the Kth largest element (not Kth largest unique element) after insertion of each element in the stream. If the Kth largest element doesn't exist, then answer will be -1 for that insertion. Return a list of same size as arr[] where each element represents the Kth largest value after the corresponding insertion. ********

// <======== Example ========>
// Input: arr[] = [1, 2, 3, 4, 5, 6], k = 4
// Output: [-1, -1, -1, 1, 2, 3]

// Input: arr[] = [3, 2, 1, 3, 3], k = 2
// Output: [-1, 2, 2, 3, 3]


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




class Solution {
  public:
    vector<int> kthLargest(vector<int>& arr, int k) {
        int n = arr.size();
        vector<int> ans;
        int maxElement = INT_MIN;
        priority_queue<int, vector<int>, greater<int>> pq;
        
        for(int i = 0; i < n; i++) {
            pq.push(arr[i]);
            
            if(pq.size() < k) {
                ans.push_back(-1);
            } else {
                maxElement = max(maxElement, pq.top());
                ans.push_back(maxElement);
                pq.pop();
            }
        }
        
        return ans;
    }
};
