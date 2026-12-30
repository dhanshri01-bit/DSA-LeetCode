class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        
       int i, j, ans, basket_1, basket_2, count_b1, count_b2, curr_ans,len;
       len = fruits.size();
       basket_1 = -1;
       basket_2 = -1;
       count_b1 = 0;
       count_b2 = 0;
       curr_ans = 0;
       ans = 0;

       i = 0;
       j = 0;

       while(j < len)
        {
            if(basket_1 == -1 || fruits[j] == basket_1)
            {
                if(basket_1 == -1)
                {
                    basket_1 = fruits[j];
                }

                count_b1++;
            }
            else if(basket_2 == -1 || fruits[j] == basket_2)
            {
                if(basket_2 == -1)
                {
                    basket_2 = fruits[j];
                }

                count_b2++;
            }
            else
            {
                curr_ans = count_b1 + count_b2;
                if(curr_ans > ans)
                {
                    ans = curr_ans;
                }

                while(count_b1 > 0 && count_b2 > 0)
                {
                    if(fruits[i] == basket_1)
                    {
                        count_b1--;
                    }
                    else
                    {
                        count_b2--;
                    }

                    i++;
                }

                if(count_b1 == 0)
                {
                    basket_1 = fruits[j];
                }

                else
                {
                    basket_2 = fruits[j];
                }

                if(basket_1 == fruits[j])
                {
                    count_b1 = 1;
                }
                else
                {
                    count_b2 = 1;
                }
            }

            j++;
        }
         curr_ans = count_b1 + count_b2;
         if(curr_ans > ans)
         {
            ans = curr_ans;
         }

       return ans;
        
   }
};