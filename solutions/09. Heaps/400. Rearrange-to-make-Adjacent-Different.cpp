// ******** Given a string s consisting of lowercase English letters, check whether it can be rearranged such that no two adjacent characters are the same. Return true if possible, otherwise, return false. ********

// <======== Example ========>
// Input: s = "aaabc"
// Output: true

// Input: s = "aaabb"
// Output: true

// Input: s = "aaaabc"
// Output: false


// Expected Time Complexity ==> O(n)
// Expected Auxiliary Space ==> O(n)




class Solution {
  public:
    bool canRearrange(string& s) {
        int n = s.size();
        char maxChar;
        int maxFreq = 0;
        map<char, int> mp;
        
        for(int i = 0; i < n; i++) {
            mp[s[i]]++;
        }
        
        for(auto x: mp) {
            if(x.second > maxFreq) {
                maxChar = x.first;
                maxFreq = x.second;
            }
        }
        
        bool ans = (mp[maxChar] <= (n+1)/2);
        return ans;
    }
};
