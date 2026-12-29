class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges,
                  vector<int>& score) {

        int total = 1 << n;

        vector<int> need(n, 0);

        // Store prerequisites of each node
        for(auto &e : edges) {
            int u = e[0];
            int v = e[1];

            need[v] |= (1 << u);
        }

        // DP initialization
        vector<long long> dp(total, -1);
        dp[0] = 0;

        // Iterate over all masks
        for(int mask = 0; mask < total; mask++) {

            if(dp[mask] == -1)
                continue;

            int position = __builtin_popcount(mask) + 1;

            for(int i = 0; i < n; i++) {

                // Skip already processed nodes
                if(mask & (1 << i))
                    continue;

                // Check prerequisites
                if((mask & need[i]) == need[i]) {

                    int newMask = mask | (1 << i);

                    long long profit =
                        dp[mask] + 1LL * score[i] * position;

                    dp[newMask] = max(dp[newMask], profit);
                }
            }
        }

        return dp[total - 1];
    }
};
