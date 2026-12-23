/**
 * // This is the MountainArray's API interface.
 * // You should not implement it, or speculate about its implementation
 * class MountainArray {
 *   public:
 *     int get(int index);
 *     int length();
 * };
 */

 /*
    https://leetcode.com/problems/find-in-mountain-array/
 */

class Solution {

    // TC : O(log(N))
    int getMountainIndex(MountainArray &mountainArr){
        int n = mountainArr.length();
        int lo = 1, hi = n-2;
        while(lo<=hi){
            int mid = lo + (hi-lo)/2;
            // mountain condition, arr[mid-1]<=arr[mid]>=arr[mid+1]
            if(
                (mountainArr.get(mid-1) <= mountainArr.get(mid)) &&
                (mountainArr.get(mid+1) <= mountainArr.get(mid))
            ){
                return mid;
            } else if(mid==0 || (mountainArr.get(mid-1)<=mountainArr.get(mid))){
                //left slope -> move past right of mid
                lo = mid+1;
            } else {
                //right slope -> move past left of mid
                hi = mid-1;
            }
        }
        return -1;
    }

    // TC : O(log(N))
    int getTargetIndex(int lo, int hi, int target, bool isLeftSlope, MountainArray &mountainArr){
        if(lo > hi) return -1;
        while(lo<=hi){
            int mid = lo + (hi-lo)/2;
            int valAtMidIndex = mountainArr.get(mid);
            if(valAtMidIndex == target) return mid;
            else if(valAtMidIndex < target){
                if(isLeftSlope) lo = mid+1;
                else hi = mid-1;
            } else {
                if(isLeftSlope) hi = mid-1;
                else lo = mid+1;
            }
        }
        return -1;
    }


public:

    // TC : O(3*log(N))
    int findInMountainArray(int target, MountainArray &mountainArr) {
        int n = mountainArr.length();
        int mountainIndex = getMountainIndex(mountainArr);
        cout<<mountainIndex<<"\n";
        if(mountainArr.get(mountainIndex) == target) return mountainIndex;
        // can lie to the left of mountain index
        if(mountainArr.get(0)<=target && target<=mountainArr.get(mountainIndex)){
            int index = getTargetIndex(0, mountainIndex-1,  target, true, mountainArr);
            if(index!=-1){
                return index;
            }
        }
        if(
           mountainArr.get(n-1)<=target && target<=mountainArr.get(mountainIndex) 
        ) {
            // check to the right of mountain index
            int index = getTargetIndex(mountainIndex+1,  mountainArr.length()-1, target, false, mountainArr);
            return index;
        }
        return -1;
    }
};