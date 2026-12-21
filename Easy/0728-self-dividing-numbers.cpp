// 728. Self Dividing Numbers (Easy)
// https://leetcode.com/problems/self-dividing-numbers/
// Topics: Math
// Accepted: 0 ms, 9.1 MB

class Solution {
public:
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int> output;
        for(int i = left; i<=right; i++){
        int num = i;
        int temp = i;
        bool ok = true;
        int digit;

        while(temp > 0){
            int digit = temp%10;


            if(digit == 0 || num%digit != 0){
                ok = false;
                break;
            }
            temp = temp/10;
        }

        if(ok){
            output.push_back(num);
        }}
        return output;
        }
    

};
