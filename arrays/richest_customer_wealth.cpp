class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {

        long long max = 0;
        long long sum = 0;
        for(int i = 0; i < accounts.size(); i++)
        {
            for(int j = 0; j < accounts[0].size(); j++)
            {
                sum += accounts[i][j];
            }
            if(sum > max) max = sum;
            sum = 0;
        }
        return max;
        
    }
};