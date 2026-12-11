class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        
        int i,j,n,count;
        n = nums.size();
        vector<pair<int , int>> aux;
        
        for(i = 0; i < n; i++)
        {
            aux.push_back({nums[i],i});
        }

        sort(aux.begin(),aux.end());
        i = 0;
        j = 1;
        count = 0;

        while(i < n-1)
        {
            if((aux[i].first == aux[i+1].first) && (abs(aux[i].second - aux[i+1].second)<= k))
            {
                i++;
                count++;
            }
            else
            {
                i++;
            }
            
        }
        if(count > 0)
        {
            return true;
        }

        return false;
        
    }
};