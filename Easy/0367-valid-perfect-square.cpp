// 367. Valid Perfect Square (Easy)
// https://leetcode.com/problems/valid-perfect-square/
// Topics: Math, Binary Search
// Accepted: 0 ms, 7.8 MB

class Solution {
public:
    bool isPerfectSquare(int num) {
        for(int i=1;i<=num/i;i++){
            if(num/i == i && num%i == 0){
                return true;
            }
            
        }
        return false;
    }
};
