// ******** You are given a sorted integer array arr containing 1 and prime numbers, where all the integers of arr are unique. You are also given an integer k. For every i and j where 0 <= i < j < arr.length, we consider the fraction arr[i] / arr[j]. Return the kth smallest fraction considered. Return your answer as an array of integers of size 2, where answer[0] == arr[i] and answer[1] == arr[j]. ********

// <======== Example ========>
// Input: arr = [1,2,3,5], k = 3
// Output: [2,5]

// Input: arr = [1,7], k = 1
// Output: [1,7]


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




class Solution {
public:
    vector<int> kthSmallestPrimeFraction(vector<int>& arr, int k) {
        int n = arr.size();
        using P = pair<double, pair<int, int>>;
        priority_queue<P, vector<P>, greater<P>> pq;

        for(int i = 0; i < n-1; i++) {
            for(int j = i+1; j < n; j++) {
                pq.push({(double)arr[i]/arr[j], {arr[i], arr[j]}});
            }
        }

        while(k > 1) {
            pq.pop();
            k--;
        }

        auto x = pq.top().second;
        return {x.first, x.second};
    }
};
