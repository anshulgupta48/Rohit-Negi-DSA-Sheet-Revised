// ******** You are given K sorted integer arrays in a form of 2D integer matrix A of size K X N. You need to merge them into a single array and return it. ********

// <======== Example ========>
// Input: A = [[1, 2, 3], [2, 4, 6], [0, 9, 10]]
// Output: [0, 1, 2, 2, 3, 4, 6, 9, 10]


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




vector<int> Solution::solve(vector<vector<int> > &A) {
    int n = A.size();
    int m = A[0].size();
    vector<int> ans;
    priority_queue<int, vector<int>, greater<int>> pq;
    
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            pq.push(A[i][j]);
        }
    }
    
    while(!pq.empty()) {
        ans.push_back(pq.top());
        pq.pop();
    }
    
    return ans;
}
