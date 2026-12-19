class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string str = "";
        for (auto w : words) {
            str += w;
            if (s == str) {
                return true;
            }
        }
        return 0;
    }
};