
class Solution {
public:
    long long solve(int i, vector<int>& nums, int k, vector<long long>& preNum,
                    vector<long long>& preCost, vector<long long>& dp) {
        int n = nums.size();
        if (i == n) {
            return 0;
        }
        if (dp[i] != -1) {
            return dp[i];
        }

        long long ans = LLONG_MAX;
        for (int j = i; j < n; j++) {
            long long sumNum = preNum[j + 1];
            long long sumCost = preCost[j + 1] - preCost[i];
            long long remCost = preCost[n] - preCost[i];
            long long currCost = sumNum * sumCost + 1LL * k * remCost;
            currCost += solve(j + 1, nums, k, preNum, preCost, dp);
            ans = min(ans, currCost);
        }
        return dp[i] = ans;
    }

    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> dp(n + 1, -1);
        vector<long long> preNum(n + 1, 0);
        vector<long long> preCost(n + 1, 0);
        for (int i = 0; i < n; i++) {
            preNum[i + 1] = preNum[i] + nums[i];
            preCost[i + 1] = preCost[i] + cost[i];
        }
        return solve(0, nums, k, preNum, preCost, dp);
    }
};