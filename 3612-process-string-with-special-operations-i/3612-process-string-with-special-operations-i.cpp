class Solution {
public:
    string processStr(string s) {
        string r="";
        for(int i=0;i<s.size();i++)
        {
            if(s[i]=='#')
            {
                r+=r;
            }
            else if(s[i]=='%')
            {
                reverse(r.begin(),r.end());
            }
            else if(s[i]=='*')
            {
                if(r=="")
                {
                    continue;
                }
                else{
                    r.pop_back();
                }
            }
            else{
                r+=s[i];
            }
        }
        return r;
    }
};