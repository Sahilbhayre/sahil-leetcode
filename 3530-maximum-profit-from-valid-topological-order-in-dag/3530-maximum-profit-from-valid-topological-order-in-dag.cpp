class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        // prereq[v] stores a bitmask of all nodes u that must come before v
        vector<int> prereq(n, 0);
        for (const auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            prereq[v] |= (1 << u);
        }

        int total_masks = 1 << n;
        // Initialize with -1 to mark unreachable states
        vector<int> dp(total_masks, -1);
        dp[0] = 0;

        for (int mask = 0; mask < total_masks; ++mask) {
            if (dp[mask] == -1) continue;

            // Current 1-based position for the next node to be added
            int pos = __builtin_popcount(mask) + 1;

            for (int i = 0; i < n; ++i) {
                // If node i is not yet visited AND all its prerequisites are visited
                if (!(mask & (1 << i)) && (mask & prereq[i]) == prereq[i]) {
                    int next_mask = mask | (1 << i);
                    dp[next_mask] = max(dp[next_mask], dp[mask] + score[i] * pos);
                }
            }
        }

        return dp[total_masks - 1];
    }
};