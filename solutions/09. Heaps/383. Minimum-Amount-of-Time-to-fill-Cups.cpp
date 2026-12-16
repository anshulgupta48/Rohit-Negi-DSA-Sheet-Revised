// ******** You have a water dispenser that can dispense cold, warm, and hot water. Every second, you can either fill up 2 cups with different types of water, or 1 cup of any type of water. You are given a 0-indexed integer array amount of length 3 where amount[0], amount[1], and amount[2] denote the number of cold, warm, and hot water cups you need to fill respectively. Return the minimum number of seconds needed to fill up all the cups. ********

// <======== Example ========>
// Input: amount = [1,4,2]
// Output: 4

// Input: amount = [5,4,4]
// Output: 7

// Input: amount = [5,0,0]
// Output: 5


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




class Solution {
public:
    int fillCups(vector<int>& amount) {
        int n = amount.size();
        int count = 0;
        priority_queue<int> pq;

        for(int i = 0; i < n; i++) {
            if(amount[i] != 0) {
                pq.push(amount[i]);
            }
        }

        while(!pq.empty()) {
            int a = pq.top();
            pq.pop();
            count++;

            if(!pq.empty()) {
                int b = pq.top();
                pq.pop();

                if(b-1 != 0) {
                    pq.push(b-1);
                }
            }
            
            if(a-1 != 0) {
                pq.push(a-1);
            }
        }

        return count;
    }
};
