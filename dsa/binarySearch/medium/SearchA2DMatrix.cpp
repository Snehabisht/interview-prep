/*
    https://leetcode.com/problems/search-a-2d-matrix/
*/
class Solution {
public:
    // TC : O(log(N*M))
    // SC : O(1)
    // bool searchMatrix(vector<vector<int>>& matrix, int target) {
    //     int n = matrix.size();
    //     int m = matrix[0].size();
    //     int lo = 0, hi = n*m-1;
    //     while(lo <= hi){
    //         int mid = lo + (hi - lo)/2;
    //         int row = mid/m;
    //         int col = mid%m;
    //         if(matrix[row][col] == target) return true;
    //         else if(matrix[row][col] < target) lo = mid + 1;
    //         else hi = mid-1;
    //     }
    //     return false;
    // }

    // TC : O(log(N)+log(M))
    // SC : O(1)
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size();
        int m = matrix[0].size();
        int lo = 0, hi = n-1;
        while(lo <= hi){
            int mid = lo + (hi - lo)/2;
            if(matrix[mid][0] > target) hi = mid - 1;
            else if(matrix[mid][m-1] < target) lo = mid + 1;
            else {
                lo = mid;
                break;
            }
        }
        if(lo > hi) return false;
        int row = lo;
        lo = 0, hi = m-1;
        while(lo <= hi){
            int mid = lo + (hi - lo)/2;
            if(matrix[row][mid] == target) return true;
            else if(matrix[row][mid] < target) lo = mid + 1;
            else hi = mid-1;
        }
        return false;
    }
};