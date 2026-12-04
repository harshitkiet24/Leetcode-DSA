class Solution {
public:
    bool binarySearch(vector<int>& arr, int target) {
        int low = 0;
        int high = arr.size() - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (arr[mid] == target) {
                return 1;
            } else if (arr[mid] < target) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        return 0;
    }

    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        sort(nums2.begin(), nums2.end());
        vector<int> ans;
        unordered_set<int>st;
        for (int i = 0; i < nums1.size(); i++) {
            if(binarySearch(nums2,nums1[i]) == 1 && st.find(nums1[i]) == st.end()){
                st.insert(nums1[i]);
                ans.push_back(nums1[i]);
            }
        }
        return ans;
    }
};