// 9. Palindrome Number (Easy)
// https://leetcode.com/problems/palindrome-number/
// Topics: Math
// Accepted: 6 ms, 8.5 MB

class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0){
            return false;
        }
        else{
        long reverse = 0;
        int temp = x;
        while(x != 0){
            int digit = x%10;
            reverse = reverse*10 + digit;
            x = x/10;
        }
        if(reverse == temp){
            return true;
        }
        else{
            return false;
        }
        }
    }
};
