// ******** You are given an array of integers nums. Choose two different indices i and j of that array. Return the maximum value of (nums[i] - 1) * (nums[j] - 1). ********

// <======== Example ========>
// Input: nums = [3,4,5,2]
// Output: 12

// Input: nums = [1,5,4,5]
// Output: 16

// Input: nums = [3,7]
// Output: 12


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        priority_queue<int> pq;

        for(int i = 0; i < n; i++) {
            pq.push(nums[i]);
        }

        int a = pq.top();
        pq.pop();
        int b = pq.top();
        int ans = (a-1) * (b-1);
        return ans;
    }
};
