class Solution {
public:
    long long appealSum(string s) {
        long long sum=0;
        vector<int>last(26,-1);
        int n=s.size();
        for(int i=0;i<n;i++)
        {
            int c=s[i]-'a';
            sum+=(long long)(i-last[c])*(n-i);
            last[c]=i;
        }
        return sum;
    }
};