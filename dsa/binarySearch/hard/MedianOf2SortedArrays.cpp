/*
    https://leetcode.com/problems/median-of-two-sorted-arrays/
*/
class Solution {
public:
    // TC : O(log(min(N,M)))
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();
        if(n>m){
            return findMedianSortedArrays(nums2, nums1);
        }
        int N = n+m;
        int medElments = (N+1)/2;
        int l = 0, h = n;
        while(l<=h){
            int mid = (l + h)/2;
            int rem = medElments - mid;
            int firstLeft = (mid >= 1) ? nums1[mid-1] : INT_MIN;
            int firstRight = (mid < n) ? nums1[mid] : INT_MAX;
            int secondLeft = (rem >= 1) ? nums2[rem-1] : INT_MIN;
            int secondRight = (rem < m) ? nums2[rem] : INT_MAX;
            // partition is correct
            if((firstLeft <= secondRight) && (secondLeft <= firstRight)){
                if(N&1){
                    return 1.0*max(firstLeft, secondLeft);
                } else {
                    return (1.0*max(firstLeft, secondLeft) + 1.0*min(firstRight, secondRight))/2.0;
                }
            } else if (firstLeft > secondRight){
                h = mid-1;
            } else {
                l = mid+1;
            }
        }
        return -1.0;
    }
};