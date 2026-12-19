/*
    https://leetcode.com/problems/majority-element/
*/
class Solution {
public:
    // TC : O(N)
    // SC : O(1)
    // Boyre More Voting Algorithm
    int majorityElement(vector<int>& nums) {
        int res = -1, cnt = 0;
        for(int num: nums){
            if(cnt == 0){
                res = num;
            } 
            cnt+= (res == num)?1:-1;
        }
        return res;
    }
};