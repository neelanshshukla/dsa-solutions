class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {

        unordered_map<int, int> occur;

        for(int i = 0; i < arr.size(); i++)
        {
            occur[arr[i]]++;
        }

        unordered_set<int> counts;
        for(auto& [val, cnt] : occur)
            {
                if(!counts.insert(cnt).second)
                {
                    return false;
                }
            }
        return true;
        
    }
};