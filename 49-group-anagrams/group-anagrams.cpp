class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        int i, n;
        n = strs.size();
        vector<vector<string>> ans;
        unordered_map<string,vector<string>> mp;

        for(i = 0; i < n; i++)
        {
            string s;
            s = strs[i];
            sort(s.begin(),s.end());
           mp[s].push_back(strs[i]);
        }
        
        for(auto i : mp)
        {
            ans.push_back(i.second);
        }
        return ans;
    }
};