/*
    https://leetcode.com/problems/contains-duplicate/
*/
class Solution {
public:
   
    bool containsDuplicate(vector<int>& nums) {
        // TC : O(N)
        // SC : O(N)
        // unordered_set<int> seen;
        // for(auto &num: nums){
        //     if(seen.count(num)) return true;
        //     seen.insert(num);
        // }
        // return false;

        // TC : O(NlogN)
        // SC : O(1)
        sort(nums.begin(), nums.end());
        for(int i = 1; i<nums.size(); ++i){
            if(nums[i]==nums[i-1]) return true;
        }
        return false;
    }
};