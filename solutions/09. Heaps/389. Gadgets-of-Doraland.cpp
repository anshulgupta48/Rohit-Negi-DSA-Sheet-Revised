// ******** Given a non-empty integer array arr[]. Your task is to find and return the top k elements which have the highest frequency in the array. ********
// Note --> If two numbers have the same frequency, the larger number should be given the higher priority.

// <======== Example ========>
// Input: arr[] = [3, 1, 4, 4, 5, 2, 6, 1], k = 2
// Output: [4, 1]

// Input: arr[] = [7, 10, 11, 5, 2, 5, 5, 7, 11, 8, 9], k = 4
// Output: [5, 11, 7, 10]


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




class Solution {
  public:
    vector<int> topKFreq(vector<int> &arr, int k) {
        int n = arr.size();
        vector<int> ans;
        map<int, int> mp;
        priority_queue<pair<int, int>> pq;
        
        for(int i = 0; i < n; i++) {
            mp[arr[i]]++;
        }
        
        for(auto x: mp) {
            pq.push({x.second, x.first});
        }
        
        while(k--) {
            auto x = pq.top();
            pq.pop();
            ans.push_back(x.second);
        }
        
        return ans;
    }
};
