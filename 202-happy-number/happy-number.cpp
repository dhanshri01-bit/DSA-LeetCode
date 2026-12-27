class Solution {
public:
    bool isHappy(int n) {

        int i , sum, digit;
        set<int> sett;

        while(n != 1)
        {
            sum = 0;
            while(n != 0)
            {
                digit = n % 10;
                sum = sum + (digit * digit);
                n = n / 10;
            }
             n = sum;
             if(sett.find(sum) != sett.end())
             {
                return false;
             }
             else
             {
                sett.insert(sum);
             }
        }

        return true;
        
    }
};