// ******** Given a data stream arr[] where integers are read sequentially, find the median of the elements encountered so far after each new integer is read. The median is defined as follows: Odd number of elements: The median is the middle element when the current set of numbers is sorted. Even number of elements: The median is the arithmetic mean (average) of the two middle elements when the current set of numbers is sorted. ********

// <======== Example ========>
// Input: arr[] = [5, 15, 1, 3, 2, 8]
// Output: [5.0, 10.0, 5.0, 4.0, 3.0, 4.0]

// Input: arr[] = [2, 2, 2, 2]
// Output: [2.0, 2.0, 2.0, 2.0]


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




class Solution {
  public:
    vector<double> getMedian(vector<int> &arr) {
        vector<double> ans;
        priority_queue<int> maxHeap;
        priority_queue<int, vector<int>, greater<int>> minHeap;
        
        for(auto x: arr) {
            maxHeap.push(x);
            minHeap.push(maxHeap.top());
            maxHeap.pop();
            
            if(minHeap.size() > maxHeap.size()) {
                maxHeap.push(minHeap.top());
                minHeap.pop();
            }
            
            if(minHeap.size() == maxHeap.size()) {
                ans.push_back((minHeap.top()+maxHeap.top()) / 2.0);
            } else {
                ans.push_back(maxHeap.top() * 1.0);
            }
        }
        
        return ans;
    }
};
