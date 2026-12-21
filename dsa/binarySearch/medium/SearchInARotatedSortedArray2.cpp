/*
    https://leetcode.com/problems/search-in-rotated-sorted-array-ii/
*/
class Solution {
public:
    // TC : O(N) in worst case, an avg case O(NlogN)
    bool search(vector<int>& nums, int target) {
        int lo = 0, hi = nums.size()-1;
        while(lo<=hi){
            int mid = lo + (hi-lo)/2;
            if(nums[mid] == target) return true;
            if(nums[lo]<nums[hi]){
                //whole array sorted
                if(target < nums[mid]){
                    hi = mid-1;
                } else {
                    lo = mid+1;
                }
            } else if(nums[lo] < nums[mid]){
                // before mid sorted
                if(target >= nums[lo] && target <= nums[mid]){
                    hi = mid-1;
                } else {
                    lo = mid+1;
                }
            } else if(nums[lo] == nums[mid]){
                    lo ++;
            } else {
                // after mid sorted
                if(target >= nums[mid] && target <= nums[hi]){
                    lo = mid+1;
                } else {
                    hi = mid-1;
                }
            }
        }
        return false;
    }
};