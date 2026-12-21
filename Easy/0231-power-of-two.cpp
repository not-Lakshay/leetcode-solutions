// 231. Power of Two (Easy)
// https://leetcode.com/problems/power-of-two/
// Topics: Math, Bit Manipulation, Recursion
// Accepted: 0 ms, 7.9 MB

class Solution {
public:
    bool isPowerOfTwo(int n) {
        if(n <= 0){
            return false;
        }
        else{
            long output = 1;
        int k = 0;
        while(output <= n){
            if(output == n){
                return true;
            }
            output = output*2;
            k++;
        }return false;
        }
        
    }
};
