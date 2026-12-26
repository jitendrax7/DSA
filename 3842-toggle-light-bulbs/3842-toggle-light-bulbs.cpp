class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int, int> f;
        for (auto& i : bulbs)
            f[i]++;

        vector<int> ans;
        for (auto& it : f) {
            if (it.second & 1) {
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};