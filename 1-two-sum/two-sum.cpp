class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
         
         
         int i, sum, n, top, bot,flag;
         n = nums.size();
        
         unordered_map<int , int> map_set;

         for(i = 0; i < n; i++)
         {
            map_set[nums[i]] = i;
         }

         for(i = 0; i < n; i++)
         {
            sum = target - nums[i];
            if( map_set.find(sum) != map_set.end() && map_set[sum] != i  )
            {            
                return {i , map_set[sum]};
            }
         }
     
         return {};

    }
};