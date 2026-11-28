class Solution {
public:
    char findTheDifference(string s, string t) {

        sort(t.begin(),t.end());
        sort(s.begin(), s.end());

        int i;
        char ans;
        for(i = 0; i < s.size(); i++)
        {
            if(s[i] != t[i])
            {
                return t[i];
            }
        }
        ans = t[t.size()-1];
        
        return ans;
    }
};