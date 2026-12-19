/*
    https://leetcode.com/problems/two-sum/
*/
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // TC : O(N^2)
        // SC : O(1)
        // int n = nums.size();
        // for(int i = 0; i<n-1; ++i){
        //     for(int j = i+1; j<n; ++j){
        //         if((nums[i] + nums[j]) == target){
        //             return {i,j};
        //         }
        //     }
        // }
        // return {};

        // TC : O(N)
        // SC : O(N)
        int n = nums.size();
        unordered_map<int,int>seenIndex;
        for(int i =0; i<n; ++i){
            if(seenIndex.contains(target-nums[i])){
                return {seenIndex[target-nums[i]], i};
            }
            seenIndex[nums[i]] = i;
        }
        return {};
    }
};