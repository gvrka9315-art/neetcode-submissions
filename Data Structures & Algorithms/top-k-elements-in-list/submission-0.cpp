class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int,int> count;
        int max;
        vector<int> ans;
        for(int num: nums)
        {
            count[num]++;
        }
        for(int i=0;i<k;i++)
        {
            int max=INT_MIN;
            for(int num:nums)
            {
                if(count[max]<count[num])
                {
                    max=num;
                }
            }
            count[max]=0;
            ans.push_back(max);
        }
        return ans;
    }
};
