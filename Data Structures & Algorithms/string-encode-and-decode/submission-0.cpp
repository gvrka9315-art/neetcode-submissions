class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded="";
        int n=strs.size();
        if(n==0)
        {
            return encoded;
        }
        for(int i=0;i<n;i++)
        {
            int len=strs[i].size();
            encoded+=to_string(len)+"*"+strs[i];
        }
        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> decoded;
        for(int i=0;i<s.size();i++)
        {
            string len="",str="";
            while(s[i]!='*')
            {
                len+=s[i];
                i++;
            }
            i++;
            int j;
            for(j=i;j<i+stoi(len);j++)
            {
                str+=s[j];
            }
            i=j-1;
            decoded.push_back(str);
        }
        return decoded;
    }
};