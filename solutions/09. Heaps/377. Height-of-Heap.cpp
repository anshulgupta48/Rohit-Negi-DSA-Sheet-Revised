// ******** Given a Binary Heap of size n in an array arr[]. Write a program to calculate the height of the Heap. ********
// Note --> Return 1 if the n is 1.

// <======== Example ========>
// Input: n = 6, arr[] = [1, 3, 6, 5, 9, 8]
// Output: 2

// Input: n = 9, arr[] = [3, 6, 9, 2, 15, 10, 14, 5, 12]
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
