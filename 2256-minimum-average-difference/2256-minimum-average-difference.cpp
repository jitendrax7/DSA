class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        long long sum = 0;
        for (auto& i : nums)
            sum += i;

        long long pre_sum = 0;
        int min_diff = INT_MAX;
        int idx = 0;
        for (int i = 0; i < n; i++) {
            pre_sum += nums[i];
            sum -= nums[i];
            int avg_diff =
                abs((pre_sum / (i + 1)) - (sum == 0 ? 0 : sum / (n - i - 1)));
            if (avg_diff < min_diff) {
                min_diff = avg_diff;
                idx = i;
            }
        }

        return idx;
    }
};