// ******** You are given the root of a binary tree, and the task is to determine whether it satisfies the properties of a max-heap. A binary tree is considered a max-heap if it satisfies the following conditions: Completeness: Every level of the tree, except possibly the last, is completely filled, and all nodes are as far left as possible. Max-Heap Property: The value of each node is greater than or equal to the values of its children. ********

// <======== Example ========>
// Input: root = [97, 46, 37, 12, 3, 7, 31, 6, 9]
// Output: true

// Input: root = [97, 46, 37, 12, 3, 7, 31, N, N, 2, 4]
// Output: false


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




class Solution {
  public:
    bool isHeap(Node* root) {
        if(root == NULL) {
            return true;
        }
        
        queue<Node*> q;
        q.push(root);
        bool isMissing = false;
        
        while(!q.empty()) {
            Node* temp = q.front();
            q.pop();
            
            if(temp->left != NULL) {
                if(isMissing || temp->data < temp->left->data) {
                    return false;
                }
                q.push(temp->left);
            } else {
                isMissing = true;
            }
            
            if(temp->right != NULL) {
                if(isMissing || temp->data < temp->right->data) {
                    return false;
                }
                q.push(temp->right);
            } else {
                isMissing = true;
            }
        }
        
        return true;
    }
};
