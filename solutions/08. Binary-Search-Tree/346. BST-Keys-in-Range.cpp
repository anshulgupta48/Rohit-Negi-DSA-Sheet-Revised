// ******** Given the root of a Binary Search Tree (BST) and two integers low and high, return all node values that lie in the inclusive range [low, high] in ascending order. ********

// <======== Example ========>
// Input: root = [17, 4, 18, 2, 9, N, N], l = 4, h = 17
// Output: [4, 9, 17]

// Input: root = [16, 7, 20, 1, 10, N, N], l = 13, h = 23
// Output: [16, 20]


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




class Solution {
  public:
    void checkNodes(Node *root, vector<int> &arr, int minValue, int maxValue) {
        if(root == NULL) {
            return;
        }
        
        checkNodes(root->left, arr, minValue, maxValue);
        if(root->data >= minValue && root->data <= maxValue) {
            arr.push_back(root->data);
        }
        checkNodes(root->right, arr, minValue, maxValue);
    }
    
    vector<int> nodesInRange(Node *root, int low, int high) {
        vector<int> ans;
        checkNodes(root, ans, low, high);
        return ans;
    }
};
