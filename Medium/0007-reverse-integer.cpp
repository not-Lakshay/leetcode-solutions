// 7. Reverse Integer (Medium)
// https://leetcode.com/problems/reverse-integer/
// Topics: Math
// Accepted: 2 ms, 8.7 MB

class Solution {
public:
    int reverse(int x) {
        int n = 1;
        int count = 0;
        long rev = 0;
        int neww = 0;
        while(x != 0){
            neww = x%10;
           
           rev = rev*10 + neww;
           x=x/10;
            
        }
        if(rev>(pow(2,31)-1) || rev<pow(-2,31)) return 0;
        else return rev;
    }
};
