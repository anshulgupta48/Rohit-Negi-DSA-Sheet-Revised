// ******** Given an array arr[ ] consisting of distinct integers, check if the given array can represent preorder traversal of a BST. ********

// <======== Example ========>
// Input: arr[] = [2, 4, 3]
// Output: true

// Input: arr[] = [2, 4, 1]
// Output: false


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




class Solution {
  public:
    bool canRepresentBST(vector<int> &arr) {
        int n = arr.size();
        int root = INT_MIN;
        stack<int> st;
        
        for(int i = 0; i < n; i++) {
            if(arr[i] < root) {
                return false;
            }
            
            while(!st.empty() && st.top() < arr[i]) {
                root = st.top();
                st.pop();
            }
            
            st.push(arr[i]);
        }
        
        return true;
    }
};
