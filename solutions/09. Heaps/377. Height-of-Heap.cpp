// ******** Given an array arr[] representing a Min Heap, where each parent node is less than or equal to its children, find the height of the heap. The height of a Binary Heap is the number of edges in the longest path from the root node to any leaf node. ********

// <======== Example ========>
// Input: arr[] = [1, 3, 6, 5, 9, 8]
// Output: 2

// Input: arr[] = [2, 3, 9, 5, 6, 10, 14, 12, 15]
// Output: 3


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(1)




class Solution {
  public:
    int heapHeight(vector<int>& arr) {
        int n = arr.size();
        return floor(log2(n));
    }
};
