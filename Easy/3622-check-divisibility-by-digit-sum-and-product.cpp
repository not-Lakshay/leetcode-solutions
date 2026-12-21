// 3622. Check Divisibility by Digit Sum and Product (Easy)
// https://leetcode.com/problems/check-divisibility-by-digit-sum-and-product/
// Topics: Math
// Accepted: 0 ms, 8.2 MB

class Solution {
public:
    bool checkDivisibility(int n) {
        string s = to_string(n);
        int i = s.length();
        int sum = 0;
        int product = 1;
        int original = n;

        
        for(; i>0; i--){
            int digit = n%10;
            sum = sum + digit;
            product = product * digit;
            n = n/10;
        }
        if(sum == 0){
            return false;
        }

        else if(original%(sum+product) == 0){
            return true;
        }
        return false;
    }
};
