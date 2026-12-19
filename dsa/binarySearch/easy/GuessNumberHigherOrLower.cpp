/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

/*
    https://leetcode.com/problems/guess-number-higher-or-lower/
*/
class Solution {
public:
    int guessNumber(int n) {
        int l = 1, h = n;
        while(l<=h){
            n = l + (h-l)/2;
            int guessedValue = guess(n);
            if(guessedValue == 0) return n;
            else if(guessedValue == -1){
                h = n-1;
            } else {
                l = n+1;
            }
        }
        return -1;
    }
};