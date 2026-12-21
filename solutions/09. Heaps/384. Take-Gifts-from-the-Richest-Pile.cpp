// ******** You are given an integer array gifts denoting the number of gifts in various piles. Every second, you do the following: Choose the pile with the maximum number of gifts. If there is more than one pile with the maximum number of gifts, choose any. Reduce the number of gifts in the pile to the floor of the square root of the original number of gifts in the pile. Return the number of gifts remaining after k seconds. ********

// <======== Example ========>
// Input: gifts = [25,64,9,4,100], k = 4
// Output: 29

// Input: gifts = [1,1,1,1], k = 4
// Output: 4


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) {
        int n = gifts.size();
        long long ans = 0;
        priority_queue<int> pq;

        for(int i = 0; i < n; i++) {
            pq.push(gifts[i]);
        }

        while(k--) {
            int topElement = pq.top();
            pq.pop();
            pq.push(sqrt(topElement));
        }

        while(!pq.empty()) {
            ans += pq.top();
            pq.pop();
        }

        return ans;
    }
};
