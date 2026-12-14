class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);
        int p = 0; // Next even index for positive numbers
        int m = 1; // Next odd index for negative numbers

        for (int i = 0; i < n; i++) {
            if (nums[i] < 0) {
                ans[m] = nums[i];
                m += 2;
            } else {
                ans[p] = nums[i];
                p += 2;
            }
        }
        return ans;
    }
};