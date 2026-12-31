/*
    https://leetcode.com/problems/find-the-duplicate-number
*/
class Solution {
public:
    // negation of indices
    // TC : O(N)
    // SC : O(N) -> distorting input array
    int findDuplicate(vector<int>& nums) {
        for(int i = 0; i < nums.size(); ++i){
            int index = abs(nums[i])-1;
            if(nums[index]<0){
                return index+1;
            } else {
                nums[index] *=-1;
            }
        }
        return -1; 
    }

    // Floyd Warshall, fast n slow
    // TC : O(N)
    // SC : O(1)
    int findDuplicate(vector<int>& nums) {
        int slow = 0, fast = 0;
        while(true){
            slow = nums[slow];
            fast = nums[nums[fast]];
            if(slow == fast) break;
        }
        fast = 0;
        while(slow!=fast){
            slow = nums[slow];
            fast = nums[fast];
        }
        return slow;
    }
};