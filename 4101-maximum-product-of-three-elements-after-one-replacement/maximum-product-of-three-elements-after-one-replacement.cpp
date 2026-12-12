class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxi = INT_MIN;
        int smaxi = INT_MIN;
        long long ans  = 0;
        for(int i = 0;i<nums.size();i++){
            int x  = abs(nums[i]);
            if(x > maxi){
                smaxi = maxi;
                maxi = x;
            }
            else if(x > smaxi){
                smaxi = x;
            }
        }
       return 1LL * maxi * smaxi * 1e5;
    }
};