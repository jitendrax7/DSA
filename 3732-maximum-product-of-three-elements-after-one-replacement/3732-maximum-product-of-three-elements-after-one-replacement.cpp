class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        int firstL = 0;
        int secL = 0;
        for (auto & i : nums) {
            if (abs(firstL) < abs(i)) {
                secL = firstL;
                firstL = i;
            } else if (abs(secL) < abs(i)) {
                secL = i;
            }
        }

        long long ans = 1LL * firstL * secL;
        return ans < 0 ? (ans * -1e5) : (ans * 1e5);
    }
};