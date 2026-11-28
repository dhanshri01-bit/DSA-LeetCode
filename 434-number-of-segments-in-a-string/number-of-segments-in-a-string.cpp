class Solution {
public:
    int countSegments(string s) {

        int count, i;
        count = 0;

        for (i = 0; i < s.length(); i++) 
        {

            if (s[i] != ' ' && (i == 0 || s[i - 1] == ' ')) 
            {
                count++;
            }
        }

        return count;

        
    }
};