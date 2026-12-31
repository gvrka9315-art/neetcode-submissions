class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int zeros=0;
        int product=1;
        vector<int> ans;
        for(int num:nums)
        {
            if(num==0)
            {
                zeros++;
            }
            else
            {
                product*=num;
            }
        }
        for(int num:nums)
        {
            if(zeros>1)
            {
                ans.push_back(0);
            }
            else if(zeros==1)
            {
                if(num==0)
                {
                    ans.push_back(product);
                }
                else
                {
                    ans.push_back(0);
                }
            }
            else
            {
                ans.push_back(product/num);
            }
        }
        return ans;
    }
};
