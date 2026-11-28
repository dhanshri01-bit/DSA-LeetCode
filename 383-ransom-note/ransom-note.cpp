class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {

        int i,n,m;
        n = ransomNote.size();
        m = magazine.size();
        vector<int>alpha_set(26,0);

        for(i = 0; i < m; i++)
        {
            alpha_set[magazine[i] - 'a']++;
        }

        for(i = 0; i < n; i++)
        {
            alpha_set[ransomNote[i] - 'a']--;

            if (alpha_set[ransomNote[i] - 'a'] < 0) 
            {
                return false;
            }
        }
        
        return true;
    }
};