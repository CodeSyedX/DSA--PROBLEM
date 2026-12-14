class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n =  nums.size();
        int can = 0 ;
        int bal = 0;
        for( int i =0 ; i < n ; i++){
            if(bal == 0){
                can = nums[i];
            }
            if(can == nums[i]){
              bal++;
           }
           else{
            bal--;
           }
        }
        return can;
    }
};