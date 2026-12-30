class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n=nums.size();
        int i=0;
        int j=n-1;
        int k=0;
        int temp;
        while(i<n && j>=0 && i<=k && k<j)
        {
            while(i<n && nums[i]==0)
            {
                i++;
            }
            while(j>=0 && nums[j]==2)
            {
                j--;
            }
            if(k<i)
                k=i;
            while(k<j && nums[k]==1)
            {
                k++;
            }
            if(i<n && k<n && nums[k]==0)
            {
                temp=nums[i];
                nums[i]=nums[k];
                nums[k]=temp;
            }
            if(j>=0 && k<j && nums[k]==2)
            {
                temp=nums[j];
                nums[j]=nums[k];
                nums[k]=temp;
            }
        }
    }
};