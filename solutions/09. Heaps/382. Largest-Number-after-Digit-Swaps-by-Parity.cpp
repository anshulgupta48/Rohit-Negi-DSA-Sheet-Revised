// ******** You are given a positive integer num. You may swap any two digits of num that have the same parity (i.e. both odd digits or both even digits). Return the largest possible value of num after any number of swaps. ********

// <======== Example ========>
// Input: num = 1234
// Output: 3412

// Input: num = 65875
// Output: 87655


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




class Solution {
public:
    int largestInteger(int num) {
        string temp = to_string(num);
        int ans = 0;
        vector<int> oddNums;
        vector<int> evenNums;

        while(num > 0) {
            int lastDigit = (num % 10);
            if(lastDigit%2 == 0) {
                evenNums.push_back(lastDigit);
            } else {
                oddNums.push_back(lastDigit);
            }
            num = num / 10;
        }

        int i = 0;
        int j = 0;
        int k = 0;
        sort(oddNums.rbegin(), oddNums.rend());
        sort(evenNums.rbegin(), evenNums.rend());
        
        while(k < temp.size()) {
            if((temp[k++]-'0')%2 == 0) {
                ans = (ans * 10) + evenNums[i++];
            } else {
                ans = (ans * 10) + oddNums[j++];
            }
        }

        return ans;
    }
};
