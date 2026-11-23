// ******** Given an array pre[] representing the preorder traversal of a Binary Search Tree. Construct the corresponding BST and return its root. ********
// Note --> All node values are distinct.

// <======== Example ========>
// Input: pre[] = [40, 30, 35, 80, 100]
// Output: [40, 30, 80, N, 35, N, 100]

// Input: pre[] = [10, 5, 1, 7, 40, 50]
// Output: [10, 5, 40, 1, 7, N, 50]


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




class Solution {
  public:
    Node* createBST(vector<int> arr, int &index, int minValue, int maxValue) {
        if((index >= arr.size()) || (arr[index] <= minValue) || (arr[index] >= maxValue)) {
            return NULL;
        }
        
        Node* root = new Node(arr[index++]);
        root->left = createBST(arr, index, minValue, root->data);
        root->right = createBST(arr, index, root->data, maxValue);
        return root;
    }
    
    Node* preToBST(vector<int>& pre) {
        int index = 0;
        return createBST(pre, index, INT_MIN, INT_MAX);
    }
};
