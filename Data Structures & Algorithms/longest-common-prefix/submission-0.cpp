class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans="";
        string temp=strs[0];
        int lcp=INT_MAX;
        if(strs.empty())
        {
            return ans;
        }
        for(string str:strs)
        {
            int count=0,i=0;
            for(char ch:str)
            {
                if(ch==temp[i])
                {
                    count++;
                }
                else 
                {
                    break;
                }
                i++;
            }
            if(lcp>count)
            {
                lcp=count;
            }
        }
        for(int i=0;i<lcp;i++)
        {
            ans+=temp[i];
        }
        return ans;
    }
};