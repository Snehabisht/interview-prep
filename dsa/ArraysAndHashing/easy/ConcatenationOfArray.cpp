/*
    https://leetcode.com/problems/concatenation-of-array/
*/
class Solution {
public:
    // TC : O(N)
    // SC : O(1) if res space not included
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int>res;
        for(int times = 0; times<2; ++times){
            for(auto num: nums){
                res.push_back(num);
            }
        }
        return res;
    }
};