class Solution {
private:
    bool isOdd(int n) 
    {
        return n % 2 != 0;
    }

public:
    bool threeConsecutiveOdds(vector<int>& arr) 
    {
        int count = 0;
        for (int x : arr) 
        {
            if (isOdd(x))
            {
                count++;
                if (count == 3) return true;
            }
             else 
            {
                count = 0;
            }
        }
        return false;
    }
};