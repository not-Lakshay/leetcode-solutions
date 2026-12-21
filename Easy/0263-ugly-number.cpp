// 263. Ugly Number (Easy)
// https://leetcode.com/problems/ugly-number/
// Topics: Math
// Accepted: 0 ms, 7.8 MB

class Solution {
public:
    bool isUgly(int n) {
        if(n == 1){
            return true;
        }
        if(n < 1){
            return false;
        }
        while(n%2 == 0){
            n = n/2;
        }
        while(n%3 == 0){
            n = n/3;
        }
        while(n%5 == 0){
            n = n/5;
        }
        if( n == 1){
            return true;
        }
        else{
            return false;
        }
    }
};
