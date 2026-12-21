// ******** Given an array arr[] of positive integers and two integers k1 and k2, find the sum of all array elements whose values lie between the k1-th smallest and the k2-th smallest (both k1th and k2th smallest are not included) of the array. ********

// <======== Example ========>
// Input: arr[] = [20, 8, 22, 4, 12, 10, 14], k1 = 3, k2 = 6
// Output: 26

// Input: arr[] = [1, 2, 3, 4, 5], k1 = 1, k2 = 5
// Output: 9

// Input: arr[] = [5, 6, 7], k1 = 2, k2 = 3
// Output: 0


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




class Solution {
  public:
    int sumBetweenK1K2(vector<int>& arr, int k1, int k2) {
        int n = arr.size();
        int ans = 0;
        priority_queue<int, vector<int>, greater<int>> pq;
        
        for(int i = 0; i < n; i++) {
            pq.push(arr[i]);
        }
        
        for(int i = 0; i < k1; i++) {
            pq.pop();
        }
        
        for(int i = k1+1; i < k2; i++) {
            int topElement = pq.top();
            pq.pop();
            ans += topElement;
        }
        
        return ans;
    }
};
