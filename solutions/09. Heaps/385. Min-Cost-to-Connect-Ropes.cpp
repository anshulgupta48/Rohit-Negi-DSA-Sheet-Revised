// ******** Given an array, arr[] of rope lengths, connect all ropes into a single rope with the minimum total cost. The cost to connect two ropes is the sum of their lengths. Return the minimum possible cost. ********

// <======== Example ========>
// Input: arr[] = [4, 3, 2, 6]
// Output: 29

// Input: arr[] = [4, 2, 7, 6, 9]
// Output: 62

// Input: arr[] = [10]
// Output: 0


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




class Solution {
  public:
    int minCost(vector<int>& arr) {
        int n = arr.size();
        int ans = 0;
        priority_queue<int, vector<int>, greater<int>> pq;
        
        for(int i = 0; i < n; i++) {
            pq.push(arr[i]);
        }
        
        while(pq.size() > 1) {
            int a = pq.top();
            pq.pop();
            int b = pq.top();
            pq.pop();
            ans += (a + b);
            pq.push(a+b);
        }
        
        return ans;
    }
};
