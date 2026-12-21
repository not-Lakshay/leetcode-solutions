// 441. Arranging Coins (Easy)
// https://leetcode.com/problems/arranging-coins/
// Topics: Math, Binary Search
// Accepted: 8 ms, 8.8 MB

class Solution {
public:
    int arrangeCoins(int n) {
        long used = 0;
        long k = 0;
        long j = 1;
        
            while(used + j<=n){
                used = used + j;
                j = j+1;
                k++;
                
            }
        return k;
    }
};
