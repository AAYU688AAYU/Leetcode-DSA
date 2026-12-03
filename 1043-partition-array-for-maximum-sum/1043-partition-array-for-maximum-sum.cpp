class Solution {
public:
    int solver(int i, int k, vector<int>& nums , vector<int>& dp) {
        int n = nums.size();
        if (i >= n)
            return 0;

        if(dp[i] != -1){
            return dp[i];
        }

        int curr_max = -1;
        int result = 0;
        for (int j = i; j < n && j - i + 1 <= k; j++) {
            curr_max = max(curr_max, nums[j]);
            result =
                max(result, solver(j + 1 , k , nums , dp) + ((j - i + 1) * curr_max));
        }
        return dp[i] = result;
    }
    int maxSumAfterPartitioning(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> dp(n , -1);
        return solver(0, k, nums , dp);
    }
};