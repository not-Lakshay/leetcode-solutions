// 50. Pow(x, n) (Medium)
// https://leetcode.com/problems/powx-n/
// Topics: Math, Recursion
// Accepted: 0 ms, 8.7 MB

class Solution {
public:
    double myPow(double x, int n) {
        
        long long N = n;

        if(n < 0){
            x = 1/x;
            N = -N;
        }

        if(N == 0){
            return 1;
        }
        
        else if(N%2 == 0){
            double ans = myPow(x,N/2);
            return ans*ans;
        }
        else if(N%2 != 0){
            double ans = myPow(x,N/2);
            return x*ans*ans;
        }
        return 0;
    }
};
