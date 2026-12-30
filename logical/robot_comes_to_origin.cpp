class Solution {
public:
    bool judgeCircle(string moves) {

        int right = 0;
        int up = 0;

        for(int i = 0; i < moves.length(); i++)
        {
            if(moves[i] == 'U') up++;
            else if(moves[i] == 'D') up--;
            else if(moves[i] == 'R') right++;
            else if(moves[i] == 'L') right--;
        }
        if(right == 0 && up == 0) return true;
        return false;
    }
};