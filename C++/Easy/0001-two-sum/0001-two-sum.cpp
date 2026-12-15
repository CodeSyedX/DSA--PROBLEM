class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
       
        int n = nums.size();
         if ( n < 2)return {};
        unordered_map<long long, int> ans;
        for( int i =0 ; i < n ; i++){
            long long comp = (long long ) target - nums[i];
            if (ans.find(comp) != ans.end() ){
                return {
                    ans[comp], i
                };
            }
            ans[nums[i]] = i;
        }
        return {};
    }
};