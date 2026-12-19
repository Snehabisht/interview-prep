/*
    https://leetcode.com/problems/search-in-rotated-sorted-array/
*/
class Solution {
public:
    // TC : O(log(N))
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int lo = 0, hi = n-1;
        while(lo<=hi){
            int mid = (lo+hi)/2;
            if(nums[mid] == target) return mid;
            if(nums[lo]<=nums[hi]){
                if (nums[mid]<target) lo = mid+1;
                else hi = mid-1;
            } else if(nums[lo]<=nums[mid]){
                if(target >= nums[lo] && target<=nums[mid]) hi = mid-1;
                else lo = mid+1;
            } else {
                if(target >= nums[mid] && target<=nums[hi]) lo = mid+1;
                else hi = mid-1;
            }
        }
        return -1;
    }
};