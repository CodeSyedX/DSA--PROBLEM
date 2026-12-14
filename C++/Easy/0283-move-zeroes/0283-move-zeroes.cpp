class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        if ( n == 1) return ;
        int k  =-1;
        int j =0;
        for ( int i = 0 ; i < n ;i++){
            if(nums[i] == 0){ k = i;
            break;}
        }
        if (k == -1) return;
        j = k+1;
        while ( j < n){
            if(nums[j] != 0){
                swap(nums[j] , nums[k]);
                k++;
            }
            j++;
        }
        return ;
        
    }
};