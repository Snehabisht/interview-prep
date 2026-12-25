/*
    https://leetcode.com/problems/search-insert-position/
*/
class Solution {
public:
    // TC : O(log(N))
    int searchInsert(vector<int>& nums, int target) {
        int l = 0, h = nums.size()-1;
        while(l<=h){
            int mid = (l+h)>>1;
            if(nums[mid]==target) return mid;
            else if(nums[mid]<target) l = mid+1;
            else h = mid-1;
        }
        return l;
    }
};