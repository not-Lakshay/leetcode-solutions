// 69. Sqrt(x) (Easy)
// https://leetcode.com/problems/sqrtx/
// Topics: Math, Binary Search, Newton's Method
// Accepted: 15 ms, 8.5 MB

class Solution {
public:
    int mySqrt(int x) {
        long i = 0;
        int result = 0;
        if(x < 0){
            return false;
        }
        else{
            while(i*i <= x){
                result = i;
                i++;
            }
            return result;
        }
    }
};
