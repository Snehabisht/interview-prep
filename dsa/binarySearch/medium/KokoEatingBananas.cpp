/*
    https://leetcode.com/problems/koko-eating-bananas/
*/

class Solution {
    // TC : O(N)
    bool canFinishEatingBananasWithSpeed(vector<int>&piles, int speed, int h){
        int timeRequired = 0;
        for(auto &pile : piles){
            timeRequired+=(pile/speed) + (pile%speed !=0);
        }
        return timeRequired<=h;
    }

public:
    // TC : O(N*log(max(piles)))
    int minEatingSpeed(vector<int>& piles, int h) {
        int lo = 0, hi = *max_element(piles.begin(), piles.end());
        while(lo < (hi-1)){
            int speed = lo + (hi-lo)/2;
            if(canFinishEatingBananasWithSpeed(piles, speed, h)){
                hi = speed;
            } else {
                lo = speed;
            }
        }
        return hi;
    }
};
