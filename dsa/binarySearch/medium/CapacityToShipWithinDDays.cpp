/*
   https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/ 
*/
class Solution {
    // O(N)
    bool canShipPackagesWithinDays(vector<int>&weights, long capacity, int days){
        int daysRequired = 1;
        int currWeight = 0;
        for(auto &weight : weights){
    //        if(weight > capacity) return false;
            currWeight+=weight;
            if(currWeight > capacity){
                currWeight = weight;
                daysRequired++;
            }
        }
        return daysRequired<=days;
    }

public:
    // TC : O(N*log(sum(weights)))
    int shipWithinDays(vector<int>& weights, int days) {
        long lo = *max_element(weights.begin(), weights.end())-1, hi = accumulate(weights.begin(), weights.end(),0ll);
        while(lo < (hi-1)){
            long capacity = lo + (hi-lo)/2;
            if(canShipPackagesWithinDays(weights, capacity, days)){
                hi = capacity;
            } else {
                lo = capacity;
            }
        }
        return (int)hi;
    }
};