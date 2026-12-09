class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        int n = sub.size();
        int m = s.size();

        unordered_map<char, unordered_set<int>> mp;
        for (auto& it : mappings)
            mp[it[0]].insert(it[1]);

        for (int i = 0; i <= m - n; i++) {
            bool f = true;
            for (int j = 0; j < n; j++) {
                if (s[i + j] != sub[j] && !mp[sub[j]].count(s[i + j])) {
                    f = false;
                    break;
                }
            }

            if (f)
                return true;
        }

        return false;
    }
};