/*
    https://leetcode.com/problems/remove-element/    
*/
class Solution {
public:
    // TC : O(N)
    // SC : O(1)
    int removeElement(vector<int>& nums, int val) {
        int indexOfNonValElement = 0;
        for(int i = 0; i< nums.size(); ++i){
            if(nums[i]!=val){
                nums[indexOfNonValElement++] = nums[i];
            }
        }
        return indexOfNonValElement;
    }
};