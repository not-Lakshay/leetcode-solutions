// 268. Missing Number (Easy)
// https://leetcode.com/problems/missing-number/
// Topics: Array, Hash Table, Math, Binary Search, Bit Manipulation, Sorting
// Accepted: 7 ms, 22.5 MB

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int end = nums.size();
        int j = 0;
        vector<int> dupe(end+1);
        for(int i = 0; i <= end; i++){
            dupe[i] = i;
        }
        sort(nums.begin(), nums.end());
        while(j<nums.size() && nums[j] == dupe[j]){
            j++;
        }
        return dupe[j];

    }
};
