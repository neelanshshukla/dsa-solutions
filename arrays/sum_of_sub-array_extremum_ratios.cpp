class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        double total = 0.0;

        for (int i = 0; i < n; ++i) {
            int mx = nums[i];
            int mn = nums[i];
            for (int j = i; j < n; ++j) {
                mx = max(mx, nums[j]);
                mn = min(mn, nums[j]);
                total += static_cast<double>(mx) / static_cast<double>(mn);
            }
        }
        return total;
    }
};