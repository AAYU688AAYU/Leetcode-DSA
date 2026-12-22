
class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;
        vector<int> ans;
        for (auto x : s) mp[x]++;
        if (mp.size() <= k) return 0;
        for (auto x : mp) ans.push_back(x.second);
        sort(ans.begin(), ans.end());
        int res = 0;
        int i = 0;
        while (mp.size() - i > k) {
            res += ans[i];
            i++;
        }return res;
    }
};
