// ******** You are given an integer array score of size n, where score[i] is the score of the ith athlete in a competition. All the scores are guaranteed to be unique. The athletes are placed based on their scores, where the 1st place athlete has the highest score, the 2nd place athlete has the 2nd highest score, and so on. The placement of each athlete determines their rank: The 1st place athlete's rank is "Gold Medal". The 2nd place athlete's rank is "Silver Medal". The 3rd place athlete's rank is "Bronze Medal". For the 4th place to the nth place athlete, their rank is their placement number (i.e., the xth place athlete's rank is "x"). Return an array answer of size n where answer[i] is the rank of the ith athlete. ********

// <======== Example ========>
// Input: score = [5,4,3,2,1]
// Output: ["Gold Medal","Silver Medal","Bronze Medal","4","5"]

// Input: score = [10,3,8,9,4]
// Output: ["Gold Medal","5","Bronze Medal","Silver Medal","4"]


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        int n = score.size();
        vector<string> ans(n);
        int count = 0;
        priority_queue<pair<int, int>> pq;

        for(int i = 0; i < n; i++) {
            pq.push({score[i], i});
        }

        while(!pq.empty()) {
            auto x = pq.top();
            pq.pop();
            count++;

            if(count == 1) {
                ans[x.second] = "Gold Medal";
            }
            else if(count == 2) {
                ans[x.second] = "Silver Medal";
            }
            else if(count == 3) {
                ans[x.second] = "Bronze Medal";
            }
            else {
                ans[x.second] = to_string(count);
            }
        }

        return ans;
    }
};
