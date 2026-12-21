// 342. Power of Four (Easy)
// https://leetcode.com/problems/power-of-four/
// Topics: Math, Bit Manipulation, Recursion
// Accepted: 0 ms, 7.7 MB

class Solution {
public:
    bool isPowerOfFour(int n) {
        if(n <= 0){
            return false;
        }
        if(n == 1){
            return true;
        }
        else{
            long output = 1;
            while(output <= n){
                output = output*4;
                if(output == n){
                    return true;
                }
                
            }
            return false;
        }
    }
};
