class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {

        int n1, n2, i, j,idx;

        n1 = nums1.size();
        n2 = nums2.size();

        vector<int> ans(n1,-1);
        unordered_map<int , int> mp;

        for(i = 0; i < n2; i++)
        {
            mp[nums2[i]] = i;
        } 

        for(i = 0; i < n1; i++)
        {
            if(mp.find(nums1[i]) != mp.end())
            {
                idx = mp[nums1[i]];
                for(j = idx + 1; j < n2; j++)
                {
                    if(nums2[j] > nums1[i])
                    {
                        ans[i] = nums2[j];
                        break;
                    }
                }
            }
        }

        
       return ans;
        
    }
};