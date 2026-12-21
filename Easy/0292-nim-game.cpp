// 292. Nim Game (Easy)
// https://leetcode.com/problems/nim-game/
// Topics: Math, Brainteaser, Minimax, Game Theory, Nim Game, Impartial Game
// Accepted: 0 ms, 7.8 MB

class Solution {
public:
    bool canWinNim(int n) {
        if( n == 1||n==2||n==3){
            return true;
        }
        else if(n%4 == 0){
            return false;
        }
        return true;
    }
};
