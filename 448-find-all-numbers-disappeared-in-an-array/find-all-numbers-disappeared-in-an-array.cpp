class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        
        int i,n;
        n=nums.size();
        unordered_map<int , int> mp;
        vector<int>ans;
        for(i=0;i<n;i++)
        {
            mp[nums[i]]++;
        }
        for(i=0;i<=n;i++)
        {
            if(mp[i]==0)
            {
                if(i != 0)
                {
                    ans.push_back(i);
                }
            }
        }
        return ans;
    }
};