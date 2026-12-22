class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>m(26,0);
        for(int i=0;i<s.size();i++)
        {
            m[s[i]-'a']++;
        }
        sort(m.rbegin(),m.rend());
        int sum=0;
        for(int i=k;i<26;i++) sum+=m[i];
        return sum;
    }
};