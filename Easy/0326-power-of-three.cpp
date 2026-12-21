// 326. Power of Three (Easy)
// https://leetcode.com/problems/power-of-three/
// Topics: Math, Recursion
// Accepted: 15 ms, 9 MB

class Solution {
public:
    bool isPowerOfThree(int n) {
        if(n <= 0){
            return false;
        }
        if(n == 1){
            return true;
        }
        else{
        long output = 1;
        while(output <= n){
            output = output*3;
            if(output == n){
                return true;
            }
            
        }return false;
    }
    }
};
