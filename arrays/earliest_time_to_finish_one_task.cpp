class Solution {
public:
    int earliestTime(vector<vector<int>>& tasks) {
        
        int result = INT_MAX;
        for(int i = 0; i < tasks.size(); i++)
        {
            int temp = tasks[i][0] + tasks[i][1];

            if(temp < result) result = temp;
        }
        return result;
    }
};