class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        // Prefix sums: P[i] = nums ka sum [0..i-1], C[i] = cost ka sum [0..i-1]
        vector<long long> P(n + 1, 0), C(n + 1, 0);
        for (int i = 0; i < n; i++) {
            P[i + 1] = P[i] + nums[i];
            C[i + 1] = C[i] + cost[i];
        }

        // dp[i] = nums[i..n-1] ko divide karne ka minimum cost
        // dp[n] = 0 (khaali array ka cost 0)
        vector<long long> dp(n + 1, LLONG_MAX);
        dp[n] = 0;

        for (int i = n - 1; i >= 0; i--) {
            // j = agla subarray kahan se shuru hoga (current subarray [i..j-1] hai)
            for (int j = i + 1; j <= n; j++) {
                // P[j] * (cost sum of [i..j-1]) -> subarray ka main cost
                // k * (C[n] - C[i]) -> k wala part, jo sirf start index i par depend karta hai
                long long cur = P[j] * (C[j] - C[i]) + 1LL * k * (C[n] - C[i]);

                dp[i] = min(dp[i], cur + dp[j]);
            }
        }
        return dp[0];
    }
};