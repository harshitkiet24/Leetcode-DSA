class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long prefix_sum = 0;
        long long sufix_sum = 0;
        long long sum = accumulate(nums.begin(),nums.end(),0LL);
        long long ans = LLONG_MAX;
        int idx = 0;
        for (int i = 0; i < n; i++) {
            prefix_sum += nums[i];
            sufix_sum = sum - prefix_sum;
            int x = i + 1;
            int y = n - (i + 1);
            long long rightAvg = (y == 0) ? 0 : sufix_sum / y;
            long long diff = abs(prefix_sum / x - rightAvg);
            if (ans > diff) {
                idx = i;
                ans = diff;
            }
        }
        return idx;
    }
};