// ******** Given a square matrix mat[][], where each row and column is sorted in non-decreasing order. Find the kth smallest element in the matrix. ********

// <======== Example ========>
// Input: mat[][] = [[16, 28, 60, 64], [22, 41, 63, 91], [27, 50, 87, 93], [36, 78, 87, 94]], k = 3
// Output: 27

// Input: mat[][] = [[10, 20, 30, 40], [15, 25, 35, 45], [24, 29, 37, 48], [32, 33, 39, 50]], k = 7
// Output: 30


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




class Solution {
  public:
    int kthSmallest(vector<vector<int>> &mat, int k) {
        int n = mat.size();
        int m = mat[0].size();
        priority_queue<int, vector<int>, greater<int>> pq;
        
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                pq.push(mat[i][j]);
            }
        }
        
        while(k > 1) {
            pq.pop();
            k--;
        }
        
        return pq.top();
    }
};
