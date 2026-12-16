class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        int i = 0;
        int prev = 0;

        int res = 1;
        while (i < n) {
            int j = i;
            while (j + 1 < n && nums[j] <= nums[j + 1])
                j++;

            int curr = j - i + 1;

            res = max(res, min(curr + 1, n));

            if (i >= 2) {
                bool changeleft = (nums[i - 2] <= nums[i]);
                bool changecurr = (i + 1 < n) && (nums[i - 1] <= nums[i + 1]);

                if (changeleft || changecurr) {
                    res = max(res, prev + curr);
                }
            }

            i = j + 1;
            prev = curr;
        }

        return res;
    }
};