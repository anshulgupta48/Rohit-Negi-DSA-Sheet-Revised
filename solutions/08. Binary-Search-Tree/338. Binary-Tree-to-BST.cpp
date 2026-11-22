// ******** Given a Binary Tree, convert it to Binary Search Tree in such a way that keeps the original structure of Binary Tree intact. ********

// <======== Example ========>
// Input: root = [1, 2, 3]
// Output: [1, 2, 3]

// Input: root = [10, 2, 7, 8, 4]
// Output: [2, 4, 7, 8, 10]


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
    
    void createBST(Node *root, vector<int> arr, int &index) {
        if(root == NULL) {
            return;
        }
        
        createBST(root->left, arr, index);
        root->data = arr[index++];
        createBST(root->right, arr, index);
    }
    
    Node *binaryTreeToBST(Node *root) {
        vector<int> ans;
        checkNodes(root, ans);
        sort(ans.begin(), ans.end());
        int index = 0;
        createBST(root, ans, index);
        return root;
    }
};
