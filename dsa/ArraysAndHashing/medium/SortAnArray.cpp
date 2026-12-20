/*
    https://leetcode.com/problems/sort-an-array/
*/
class Solution {
    /*
        quick sort approach
    */
    
    // TC : O(N)
    int partition(int l, int h, vector<int>&nums){
        int pivot = nums[l];
        int i = l+1, j = h;
        while(i<=j){
            while(i<=j && nums[i]<= pivot){
                i++;
            }
            while(i<=j && nums[j]>pivot){
                j--;
            }
            if(i<j){
                swap(nums[i], nums[j]);
            }
        }
        swap(nums[l], nums[j]);
        return j;
    }

    // TC : O(NlogN) best and avg case, O(N^2) worst case
    void quickSort(int l, int h, vector<int>&nums){
        if(l>=h) return;
        int partitionIndex = partition(l,h,nums);
        quickSort(l, partitionIndex-1,nums);
        quickSort(partitionIndex+1, h, nums);
    }

public:

    // TC : O(NlogN) best and avg case, O(N^2) worst case
    vector<int> sortArray(vector<int>& nums) {
        quickSort(0, nums.size()-1, nums);
        return nums;
    }
};