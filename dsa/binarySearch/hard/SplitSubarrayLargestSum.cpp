/*
    https://leetcode.com/problems/split-array-largest-sum/
*/
class Solution {

    bool isPossibleToSplit(vector<int>&nums, int sum, int k){
        int currentSum = 0;
        int splits = 1;
        for(auto &num : nums){
            currentSum+=num;
            if(currentSum > sum){
                currentSum = num;
                splits++;
            }
        }
        return splits <= k;
    }

    // TC: O(N^K * N)
    int getMinSplitArraySum(int i, int k, vector<int>&nums){
        if(k==1){
            return accumulate(nums.begin()+i, nums.end(), 0ll);
        }
        int currSum = 0, maxSum = INT_MIN;
        int res = INT_MAX;
        for(int index = i; index < nums.size(); ++index){
            currSum+=nums[index];
            int sum = getMinSplitArraySum(index+1, k-1, nums);
            maxSum = max(sum, currSum);
            res = min(res, maxSum);
        }
        return res;
    }
    
    // TC: O(N*K*N)
    int getMinSplitArraySum(int i, int k, vector<vector<int>>&dp, vector<int>&nums){
        if(k==1){
            return accumulate(nums.begin()+i, nums.end(), 0ll);
        }
        if(dp[i][k]!=-1) return dp[i][k];
        int currSum = 0, maxSum = INT_MIN;
        int res = INT_MAX;
        for(int index = i; index < nums.size(); ++index){
            currSum+=nums[index];
            int sum = getMinSplitArraySum(index+1, k-1, dp, nums);
            maxSum = max(sum, currSum);
            res = min(res, maxSum);
        }
        return dp[i][k]=res;
    }
public:

    int splitArray(vector<int>&nums, int k){
        return getMinSplitArraySum(0, k, nums);
        int n = nums.size();
        vector<vector<int>> dp(n+1, vector<int>(k+1, -1));
        return getMinSplitArraySum(0, k, dp, nums);
    }

    // TC : O(N*log(sum))
    int splitArray(vector<int>& nums, int k) {
        int n = nums.size();
        if(k>n) return -1;
        int impossibleSum = *max_element(nums.begin(), nums.end())-1;
        int possibleSum = accumulate(nums.begin(), nums.end(), 1ll);    
        while(impossibleSum<(possibleSum-1)){
            int sum = possibleSum + (impossibleSum-possibleSum)/2;
            if(isPossibleToSplit(nums, sum, k)){
                possibleSum = sum;
            } else {
                impossibleSum = sum;
            }
        }
        return possibleSum;
    }
};