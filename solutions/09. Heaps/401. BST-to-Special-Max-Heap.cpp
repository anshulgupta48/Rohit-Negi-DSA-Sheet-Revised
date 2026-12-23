// ******** Given a Binary Search Tree, convert it into a Special Max Heap with the condition that all the values in the left subtree of a node should be less than all the values in the right subtree of the node. This condition is applied on all the nodes in the so converted Max Heap. ********

// <======== Example ========>
// Input: root[] = [4, 2, 6, 1, 3, 5, 7]
// Output: [1, 2, 3, 4, 5, 6, 7]

// Input: root[] = [5, 3, 8, 2, 4, 7, 9]
// Output: [2, 3, 4, 5, 7, 8, 9]


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




class Solution {
  public:
    void checkNodes(Node* root, vector<int> &arr, int &index) {
        if(root != NULL) {
            checkNodes(root->left, arr, index);
            arr.push_back(root->data);
            checkNodes(root->right, arr, index);
            root->data = arr[index++];
        }
    }
    
    void convertToMaxHeap(Node* root) {
        int index = 0;
        vector<int> arr;
        checkNodes(root, arr, index);
    }
};
