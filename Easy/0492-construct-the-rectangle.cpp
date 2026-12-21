// 492. Construct the Rectangle (Easy)
// https://leetcode.com/problems/construct-the-rectangle/
// Topics: Math
// Accepted: 0 ms, 8 MB

class Solution {
public:
    vector<int> constructRectangle(int area) {
        int sqroot = sqrt(area);
        int width;
        int length;
        for(int i=sqroot; i>0; i--){
            if(area%i == 0){
                width = i;
                length = area/i;
                return {length,width};
            }
        }
        return{area,1};
    }
};
