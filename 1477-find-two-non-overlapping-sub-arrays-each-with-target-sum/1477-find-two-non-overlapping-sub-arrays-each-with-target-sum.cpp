
class Solution {
public:
    int minSumOfLengths(vector<int>& nums, int target) {
        int n = nums.size();
        int sum = 0;
        unordered_map<int, int> mp;
        vector<int> ans(n, INT_MAX);

        int res = INT_MAX;
        int mn = INT_MAX;

        mp[0] = -1;

        for (int i = 0; i < n; i++) {
            sum += nums[i];

            int d = sum - target;

            if (mp.find(d) != mp.end()) {
                int j = mp[d];
                int len = i - j;
                if( j>=0)
                {
                    int best = ans[j];
               if( best != INT_MAX) {
                    res = min(res, best + len);
                }
                }
                mn = min(mn, len);
            }

            ans[i] = mn;
            mp[sum] = i;
        }

        return res == INT_MAX ? -1 : res;
    }
};
