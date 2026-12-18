class Solution {
public:
    typedef long long ll;
    int n;
    ll t[1001];
    ll solve(int l, int k, vector<ll>& prefixNums, vector<ll>& prefixCost) {
        if (l == n)
            return 0;
        if (t[l] != -1)
            return t[l];

        ll best = LLONG_MAX;
        ll costBeforeStart = (l > 0) ? prefixCost[l - 1] : 0;
        ll remainingCostSum = prefixCost[n - 1] - costBeforeStart;

        for (int r = l; r < n; r++) {
            ll subarrayCostSum = prefixCost[r] - costBeforeStart;

            ll currSubArrayCost =
                (prefixNums[r] * subarrayCostSum) + (k * remainingCostSum);

            best = min(best, currSubArrayCost +
                                 solve(r + 1, k, prefixNums, prefixCost));
        }

        return t[l] = best;
    }
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        n = nums.size();
        memset(t, -1, sizeof(t));

        vector<ll> prefixNums(n);
        vector<ll> prefixCost(n);

        prefixNums[0] = nums[0];
        prefixCost[0] = cost[0];

        for (int i = 1; i < n; i++) {
            prefixNums[i] = prefixNums[i - 1] + nums[i];
            prefixCost[i] = prefixCost[i - 1] + cost[i];
        }

        return solve(0, k, prefixNums, prefixCost);
    }
};