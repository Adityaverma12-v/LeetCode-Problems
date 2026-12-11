class Solution {
public:
    int solve(int left, int right, vector<int>& arr, vector<vector<int>>& dp) {
        if (left == right) return 0;
        if (dp[left][right] != -1) return dp[left][right];
        int ans = INT_MAX;
        for (int k = left; k < right; k++) {
            int leftMax = 0, rightMax = 0;
            for (int i = left; i <= k; i++) leftMax = max(leftMax, arr[i]);
            for (int i = k + 1; i <= right; i++) rightMax = max(rightMax, arr[i]);
            int cost = leftMax * rightMax + solve(left, k, arr, dp) + solve(k + 1, right, arr, dp);
            ans = min(ans, cost);
        }
        return dp[left][right] = ans;
    }
    int mctFromLeafValues(vector<int>& arr) {
        int n = arr.size();
        vector<vector<int>> dp(n, vector<int>(n, -1));
        return solve(0, n - 1, arr, dp);
    }
};