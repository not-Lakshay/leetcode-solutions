// 202. Happy Number (Easy)
// https://leetcode.com/problems/happy-number/
// Topics: Hash Table, Math, Two Pointers, Floyd's Cycle Finding Algorithm
// Accepted: 0 ms, 7.7 MB

class Solution {
public:
    int sumSquares(int n){
        if(n == 0){
            return 0;
        }
        int digit = n%10;
        return digit*digit + sumSquares(n/10);
    }
    bool isHappy(int n) {
        int slow = n;
        int fast = n;

        while(true){
            slow = sumSquares(slow);
            fast = sumSquares(sumSquares(fast));

            if(fast == 1)return true;
            if(slow == fast)return false;
        }
    }
};
