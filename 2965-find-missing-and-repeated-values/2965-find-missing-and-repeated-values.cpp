class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=n*n+1;
        vector<int>f(m,0);
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                f[grid[i][j]]+=1;
            }
        }
        f[0]++;
        int a=0,b=0;
        for(int i=0;i<m;i++)
        {
            if(f[i]==2) b=i;
            if(f[i]==0) a=i;
        }
        return {b,a};
    }
};