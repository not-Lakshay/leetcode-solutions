// 70. Climbing Stairs (Easy)
// https://leetcode.com/problems/climbing-stairs/
// Topics: Math, Dynamic Programming, Memoization
// Accepted: 0 ms, 7.6 MB

class Solution {
public:
    int climbStairs(int n) {
        int curr;
        if(n == 1){
            return 1;
        }
        if(n == 2){
            return 2;
        }

        int ways2 = 1;
        int ways1 = 2;

        for(int i = 3; i <= n; i++){
            curr = ways1 + ways2;
            ways2 = ways1;
            ways1 = curr;
        }
        return curr;

    }
};
