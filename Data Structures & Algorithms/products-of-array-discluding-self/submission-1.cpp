class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int> prefix(n),suffix(n),ans;
        for(int i=0;i<n;i++)
        {
            if(i==0)
            {
                prefix[i]=1;
                suffix[n-1-i]=1;
            }
            else
            {
                prefix[i]=nums[i-1]*prefix[i-1];
                suffix[n-1-i]=nums[n-i]*suffix[n-i];
            }
        }
        for(int i=0;i<n;i++)
        {
            ans.push_back(prefix[i]*suffix[i]);
        }
        return ans;
    }
};
