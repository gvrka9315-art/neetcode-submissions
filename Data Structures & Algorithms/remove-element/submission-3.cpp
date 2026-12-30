class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n=nums.size();
        int i=0,j=n-1;
        int temp;
        while(i<=j)
        {
            while(i<n && nums[i]!=val)
            {
                i++;
            }
            while(j>=0 && nums[j]==val)
            {
                j--;
            }
            if(i<n && j>=0 && i<j)
            {
                temp=nums[i];
                nums[i]=nums[j];
                nums[j]=temp;
            }
        }
        return i;
    }
};