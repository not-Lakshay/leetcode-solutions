// 258. Add Digits (Easy)
// https://leetcode.com/problems/add-digits/
// Topics: Math, Simulation, Number Theory
// Accepted: 0 ms, 8.6 MB

class Solution {
public:
    int addDigits(int num) {

        if(num < 10){
            return num;
        }
        int digit;
        int digitofsum;
        long sum = 0;
        long finalsum = 0;
       
        int ans = addDigits(num%10)+addDigits(num/10);

            return addDigits(ans);
            
    }

   
};
