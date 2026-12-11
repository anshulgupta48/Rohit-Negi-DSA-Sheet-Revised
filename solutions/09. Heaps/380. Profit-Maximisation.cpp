// ******** Given an array A , representing seats in each row of a stadium. You need to sell tickets to B people. Each seat costs equal to the number of vacant seats in the row it belongs to. The task is to maximize the profit by selling the tickets to B people. ********

// <======== Example ========>
// Input: A = [2, 3], B = 3
// Output: 7

// Input: A = [1, 4], B = 2
// Output: 7


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




int Solution::solve(vector<int> &A, int B) {
    int n = A.size();
    int ans = 0;
    priority_queue<int> pq;
    
    for(int i = 0; i < n; i++) {
        pq.push(A[i]);
    }
    
    while(B--) {
        int topElement = pq.top();
        pq.pop();
        ans += topElement;
        pq.push(topElement-1);
    }
    
    return ans;
}
