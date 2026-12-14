class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        if (n == 1) return {};
        vector<pair<long long, int>>ans;
        for( int i = 0 ; i < n ;i++){
            ans.push_back({nums[i], i});
        }
       int left = 0;
       int right  = n-1;
       sort(ans.begin(), ans.end());
     while(left < right){
        long long sum = ans[left].first+ ans[right].first;
        if(sum == target){
            return {ans[left].second, ans[right].second};
        }
     if(sum < target)left++;
     else{
        right --;
     }

     }
        return {};
    }
};