// ******** Given root of a Binary Search Tree (BST) and an integer k, find the minimum absolute difference between k and the value of any node in the BST. ********

// <======== Example ========>
// Input: root = [10, 2, 11, 1, 5, N, N, N, N, 3, 6, N, 4], k = 13
// Output: 2

// Input: root = [8, 1, 9, N, 4, N, 10, 3], k = 9
// Output: 0


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




class Solution {
  public:
    void checkNodes(Node *root, vector<int> &arr) {
        if(root == NULL) {
            return;
        }
        
        checkNodes(root->left, arr);
        arr.push_back(root->data);
        checkNodes(root->right, arr);
    }
    
    int minDiff(Node *root, int k) {
        int ans = INT_MAX;
        vector<int> arr;
        checkNodes(root, arr);
        int n = arr.size();
        
        for(int i = 0; i < n; i++) {
            ans = min(ans, abs(k-arr[i]));
        }
        
        return ans;
    }
};
