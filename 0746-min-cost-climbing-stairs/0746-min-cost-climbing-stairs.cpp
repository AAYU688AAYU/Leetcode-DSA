class Solution {
public:
int minCost(vector<int>& dp , int idx , vector<int>& cost){
    if(idx == 0 || idx == 1) return cost[idx];
    if(dp[idx] != -1) return dp[idx];

    return dp[idx] = cost[idx] + min(minCost(dp , idx- 1 , cost) , minCost(dp , idx - 2 , cost));
}
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int> dp;
        dp.resize(n , -1);
        return min(minCost(dp , n - 1, cost) , minCost(dp , n - 2 , cost));
    }
};