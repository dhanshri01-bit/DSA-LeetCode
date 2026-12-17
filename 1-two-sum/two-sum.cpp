class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
         int i, comp,n;
         n = nums.size();
        
         unordered_map<int , int> map_set;

         for(i = 0; i < n; i++)
         {
            comp = target - nums[i];

            if(map_set.find(comp) != map_set.end())
            {
                return {map_set[comp], i};
            }

            map_set[nums[i]] = i;
         }

        
     
         return {};
    }
};