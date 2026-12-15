class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
    
        int n = nums.size();
            if (n == 0) return 0;
          unordered_set<int> values(nums.begin(), nums.end());
        int longest = 1;
        for(int  value: values){
            if(values.count(value-1)){
                continue;
            }
         int cur = 1;
         int next = value+1;

            while(values.count(next)){
                cur++;
                next++;
            }
            longest = max(longest, cur);
        }



        
         return longest;

    }
};