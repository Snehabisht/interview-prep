/*
    https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/
*/
class Solution {
public:
    // TC : O(log(N))
    int findMin(vector<int>& nums) {
        int n = nums.size();
        int lo = 0, hi = n-1;
        int mini = nums[0];
        while(lo<=hi){
            int mid = lo + (hi-lo)/2;
            if(nums[lo]<nums[hi]){
                mini = min(mini, nums[lo]);
                break;
            } else if(nums[lo]<=nums[mid]){
                // case for single element, else no need for this
                mini = min(mini, nums[lo]);
                lo = mid+1;
            } else {
                mini = min(mini, nums[mid]);
                hi = mid-1;
            }
        }
        return mini;
    }
};