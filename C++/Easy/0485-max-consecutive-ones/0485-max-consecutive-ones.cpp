class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return nums[0];
        int maxi = INT_MIN;
        int cnt  = 0;
        for( int i = 0 ; i < n ;i++){
            if(nums[i] == 0) cnt =0 ;
          else{
                cnt++;
           
          }
           maxi = max(maxi , cnt);

        }
        return maxi;
    }
};