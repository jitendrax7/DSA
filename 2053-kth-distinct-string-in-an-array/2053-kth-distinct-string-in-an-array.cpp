class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> f;
        for (auto& it : arr) {
            f[it]++;
        }
        int i = 0;
        for (auto& it : arr) {
            if (f[it] == 1)
                i++;
            if (i == k)
                return it;
        }

        return "";
    }
};