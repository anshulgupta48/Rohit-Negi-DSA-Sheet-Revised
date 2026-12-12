// ******** Given an array containing integers. The task is to find the maximum number of distinct elements after removing K elements from the array. ********

// <======== Example ========>
// Input: arr[] = [5, 7, 5, 5, 1, 2, 2], k = 3
// Output: 4

// Input: arr[] = [1, 2, 3, 4, 5, 6, 7], k = 5
// Output: 2


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




class Solution {
  public:
    int maxDistinctNum(vector<int>& arr, int k) {
        int n = arr.size();
        map<int, int> mp;
        priority_queue<int> pq;
        
        for(int i = 0; i < n; i++) {
            mp[arr[i]]++;
        }
        
        for(auto x: mp) {
            pq.push(x.second);
        }
        
        while(k--) {
            int topElement = pq.top();
            pq.pop();
            
            if(topElement-1 > 0) {
                pq.push(topElement-1);
            }
        }
        
        return pq.size();
    }
};
