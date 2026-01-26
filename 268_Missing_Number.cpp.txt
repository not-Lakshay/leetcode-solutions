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