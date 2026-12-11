// ******** You are given an array of integers stones where stones[i] is the weight of the ith stone. We are playing a game with the stones. On each turn, we choose the heaviest two stones and smash them together. Suppose the heaviest two stones have weights x and y with x <= y. The result of this smash is: If x == y, both stones are destroyed, and If x != y, the stone of weight x is destroyed, and the stone of weight y has new weight y - x. At the end of the game, there is at most one stone left. Return the weight of the last remaining stone. If there are no stones left, return 0. ********

// <======== Example ========>
// Input: stones = [2,7,4,1,8,1]
// Output: 1

// Input: stones = [1]
// Output: 1


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        int n = stones.size();
        priority_queue<int> pq;

        for(int i = 0; i < n; i++) {
            pq.push(stones[i]);
        }

        while(pq.size() > 1) {
            int a = pq.top();
            pq.pop();
            int b = pq.top();
            pq.pop();

            if(a != b) {
                pq.push(a-b);
            }
        }

        int ans = (pq.empty() ? 0 : pq.top());
        return ans;
    }
};
