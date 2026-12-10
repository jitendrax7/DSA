class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int, int> m;
        for (int i = 0; i < n; i++)
            m[nums[i]] = i;

        for (auto& it : operations) {
            m[it[1]] = m[it[0]];
            m.erase(it[0]);
        }

        for (auto& it : m)
            nums[it.second] = it.first;

        return nums;
    }
};