class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        int n = nums.size();

        auto siftDown = [&](int i, int size) {
            while (true) {
                int largest = i;
                int left = 2 * i + 1;
                int right = 2 * i + 2;
                if (left < size && nums[left] > nums[largest]) largest = left;
                if (right < size && nums[right] > nums[largest]) largest = right;
                if (largest == i) return;
                swap(nums[i], nums[largest]);
                i = largest;
            }
        };

        // Build a max-heap
        for (int i = n / 2 - 1; i >= 0; i--) siftDown(i, n);

        // Move the largest value to the end, then shrink the heap
        for (int end = n - 1; end > 0; end--) {
            swap(nums[0], nums[end]);
            siftDown(0, end);
        }

        return nums;
    }
};