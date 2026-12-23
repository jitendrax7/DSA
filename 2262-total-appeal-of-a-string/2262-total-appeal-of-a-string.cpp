class Solution {
public:
    typedef long long ll;
    long long appealSum(string s) {
        ll n = s.size();

        ll last[26];
        ll bad[26] = {};
        fill(last, last + 26, -1);

        for (int i = 0; i < n; i++) {
            int c = s[i] - 'a';
            ll gap = i - last[c] - 1;
            bad[c] += (gap + 1) * gap / 2;
            last[c] = i;
        }

        ll sum = 0;
        ll t = n * (n + 1) / 2;
        for (int ch = 0; ch < 26; ch++) {
            ll gap = n - last[ch] - 1;
            bad[ch] += (gap + 1) * gap / 2;
            sum += t - bad[ch];
        }

        return sum;
    }
};