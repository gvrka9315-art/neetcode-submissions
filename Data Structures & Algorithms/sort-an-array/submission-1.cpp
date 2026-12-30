class Solution {
public:
    int Parent(int i)
    {
        return (i-1)/2;
    }
    int Right(int i)
    {
        return i*2+2;
    }
    int Left(int i)
    {
        return i*2+1;
    }
    void Max_Heap(vector<int>& nums,int i,int n)
    {
        int left=Left(i);
        int right=Right(i);
        int temp,greater;
        if(left>=n)
        {
            return;
        }
        else if(right>=n)
        {
            if(nums[i]<nums[left])
            {
                temp=nums[i];
                nums[i]=nums[left];
                nums[left]=temp;
                Max_Heap(nums,left,n);
            }
            else
            {
                return;
            }
        }
        else
        {
            if(nums[i]>nums[left] && nums[i]>nums[right])
            {
                greater=i;
            }
            else if(nums[left]>nums[right])
            {
                greater=left;
            }
            else{
                greater=right;
            }
            if(greater==i)
            {
                return;
            }
            temp=nums[i];
            nums[i]=nums[greater];
            nums[greater]=temp;
            Max_Heap(nums,greater,n);
        }
    }
    void Build_Max_Heap(vector<int>& nums)
    {
        for(int i=nums.size()/2;i>=0;i--)
        {
            Max_Heap(nums,i,nums.size());
        }
    }
    void Heap_Sort(vector<int>& nums,int n)
    {
        if(n<=0)
        {
            return;
        }
        int temp;
        temp=nums[0];
        nums[0]=nums[n-1];
        nums[n-1]=temp;
        n--;
        Max_Heap(nums,0,n);
        Heap_Sort(nums,n);
    }
    vector<int> sortArray(vector<int>& nums) {
        int n=nums.size();
        Build_Max_Heap(nums);
        Heap_Sort(nums,n);
        return nums;
    }
};