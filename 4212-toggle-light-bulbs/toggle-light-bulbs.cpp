class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> mp;
        int n = bulbs.size();
        for (int x : bulbs) {
            mp[x] ^= 1;
        }
        vector<int> ans;
        for (auto it : mp) {
            if (it.second == 1) {
                ans.push_back(it.first);
            }
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};