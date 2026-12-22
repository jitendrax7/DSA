class Solution {
public:
    int minDeletion(string s, int k) {
        int f[26];
        int n = s.size();
        for (auto ch : s)
            f[ch - 'a']++;

        sort(begin(f), end(f));

        int take = 0;
        for (int i = 0; i < k; i++)
            take += f[25 - i];
        return n - take;
    }
};