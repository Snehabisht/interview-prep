/*
    https://leetcode.com/problems/group-anagrams/description/
*/
class Solution {
public:
    // TC : O(N*Mlog(M)) where N is the number of strings and M is the maximum length of a string
    // SC : O(N*M)
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> anagrams;
        for(auto &str: strs){
            string s = str;
            sort(str.begin(), str.end());
            anagrams[str].push_back(s);
        }
        vector<vector<string>> res;
        for(auto &strings : anagrams){
            res.push_back(strings.second);
        }
        return res;
    }
};

class Solution {
    // TC : O(M+26) = O(M) where M is the length of the string
    // SC : O(26) = O(1)
    string getCharCountString(string str){
        vector<int> freq(26, 0);
        for(char &ch : str){
            freq[ch-'a']++;
        }
        string charCountString = "";
        for(int i = 0; i<26; ++i){
            charCountString += to_string(freq[i]) + ",";
        }
        return charCountString;
    }
public:
    // TC : O(N*(M+26)) = O(N*M) where N is the number of strings and M is the maximum length of a string
    // SC : O(N*M)
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> anagrams;
        for(auto &str: strs){
            anagrams[getCharCountString(str)].push_back(str);
        }
        vector<vector<string>> res;
        for(auto &strings : anagrams){
            res.push_back(strings.second);
        }
        return res;
    }
};