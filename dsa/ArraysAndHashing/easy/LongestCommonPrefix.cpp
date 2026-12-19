/*
    https://leetcode.com/problems/longest-common-prefix/
*/
class Solution {
public:
    // TC : O(M*N)
    // SC : O(1)
    string longestCommonPrefix(vector<string>& strs) {
        string lcp = "";
        for(int firstWordIndex = 0; firstWordIndex<strs[0].length(); ++firstWordIndex){
            char toBeMatched = strs[0][firstWordIndex];
            for(string &s: strs){
                if(firstWordIndex==s.length() || s[firstWordIndex] != toBeMatched){
                    return lcp;
                }
            }
            lcp+=toBeMatched;
        }
        return lcp;
    }
};