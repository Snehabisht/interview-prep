/*
    https://leetcode.com/problems/sqrtx/
*/
class Solution {
public:
    // TC : O(log(N))
    int mySqrt(int x) {
        int l = 0, h = x;
        int res = 0;
        while(l<=h){
            int mid = l + (h-l)/2;
            if((1ll*mid*mid) == x) {
                return mid;
            } else if((1ll*mid*mid)<x){
                res = mid;
                l = mid+1;
            } else {
                h = mid-1;
            }
        }
        return res;
    }
};