// 2048. Next Greater Numerically Balanced Number (Medium)
// https://leetcode.com/problems/next-greater-numerically-balanced-number/
// Topics: Hash Table, Math, Backtracking, Counting, Enumeration
// Accepted: 88 ms, 9 MB

class Solution {
public:
    bool isBeautiful(int x) {
        int freq[10] = {0};

        while (x > 0) {
            int d = x % 10;
            freq[d]++;
            x /= 10;
        }

        if (freq[0] > 0) return false;

        for (int d = 1; d <= 9; d++) {
            if (freq[d] > 0 && freq[d] != d) return false;
        }

        return true;
    }

    int nextBeautifulNumber(int n) {
        int x = n + 1;
        while (true) {
            if (isBeautiful(x)) return x;
            x++;
        }
    }
};
