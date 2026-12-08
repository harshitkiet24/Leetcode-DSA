class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> sufix(n);
        vector<long long> prefix(n);
        long long prefix_sum = 0;
        long long sufix_sum = 0;
        for (int i = 0; i < n; i++) {
            prefix_sum += nums[i];
            prefix[i] = prefix_sum;

            sufix[n - i - 1] = sufix_sum;
            sufix_sum += nums[n - i - 1];
        }

        long long ans = LLONG_MAX;
        int idx = 0;
        for (int i = 0; i < n; i++) {
            int x = i + 1;
            int y = n - (i + 1);
            long long rightAvg = (y == 0) ? 0 : sufix[i] / y;
            long long diff = abs(prefix[i] / x - rightAvg);
            if (ans > diff) {
                idx = i;
                ans = diff;
            }
        }
        return idx;
    }
};