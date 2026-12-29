class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> pre(n, 0), dp(1 << n, -1);
        for (auto& e : edges) pre[e[1]] |= 1 << e[0];
        dp[0] = 0;
        for (int mask = 0; mask < (1 << n); ++mask) {
            if (dp[mask] < 0) continue;  
            int pos = __builtin_popcount(mask) + 1;
            for (int v = 0; v < n; ++v)
                if (!(mask >> v & 1) && (pre[v] & mask) == pre[v])
                    dp[mask | 1 << v] = max(dp[mask | 1 << v], dp[mask] + pos * score[v]);
        }
        return dp.back();
    }
};