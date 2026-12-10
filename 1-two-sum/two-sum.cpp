class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
         
         vector<int>ans;
         int i, sum, n, top, bot,flag;
         n = nums.size();
         vector<pair<int , int>> values;
         for(i = 0; i < n; i++)
         {
            values.push_back({nums[i],i});
         }
         sort(values.begin(),values.end());

        top = 0;
        bot = n - 1;
        flag = 1;

        while( (top <= bot) && (flag == 1))
        {
            if(values[top].first +values[bot].first == target)
            {
                ans.push_back(values[top].second);
                ans.push_back(values[bot].second);

                flag = 0;
            }
            if(values[top].first + values[bot].first  > target)
            {
                bot--;
            }
            else 
            {
                top++;
            }
        }
        
         return ans;

    }
};