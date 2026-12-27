class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        vector<int> ans(2);
        map<int,int> temp;
        for(int i=0;i<n;i++)
        {
            int rem=target-nums[i];
            if(temp.count(rem))
            {
                ans[0]=temp[rem];
                ans[1]=i;
            }
            else
            {
                temp[nums[i]]=i;
            }
        }
        return ans;
    }
};
