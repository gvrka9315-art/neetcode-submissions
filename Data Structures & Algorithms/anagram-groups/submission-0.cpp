class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n=strs.size();
        vector<map<char,int>> count(n);
        vector<vector<string>> ans;
        vector<int> state(n);
        vector<string>temp;
        for(int i=0;i<n;i++)
        {
            for(char ch:strs[i])
            {
                count[i][ch]++;
            }
        }
        for(int i=0;i<n;i++)
        {
            temp.clear();
            if(state[i]!=1)
            {
                temp.push_back(strs[i]);
                state[i]=1;
                for(int j=i+1;j<n;j++)
                {
                    if(state[j]!=1 && count[i]==count[j])
                    {
                        temp.push_back(strs[j]);
                        state[j]=1;
                    }
                }
                ans.push_back(temp);
            }
        }
        return ans;
    }
};