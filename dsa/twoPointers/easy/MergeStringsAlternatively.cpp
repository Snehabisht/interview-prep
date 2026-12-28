/*
    https://leetcode.com/problems/merge-strings-alternately/
*/
class Solution {
public:
    // TC : O(N+M)
    // SC : O(1)
    string mergeAlternately(string word1, string word2) {
        int i = 0, j = 0, n = word1.length(), m = word2.length();
        string res;
        while(i<n || j<m){
            if(i<n) res.push_back(word1[i++]);
            if(j<m) res.push_back(word2[j++]);
        }
        return res;
    }
};