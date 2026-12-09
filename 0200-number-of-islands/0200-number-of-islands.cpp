class Solution {
public:
    void dfs(int i,int j,vector<vector<char>>& nums,vector<vector<int>>& vis)
    {
        int n=nums.size();
        int m=nums[0].size();
        if(i<0 || j<0 || i>=n || j>=m) return;
        if(nums[i][j]=='0' || vis[i][j]==1) return;
        vis[i][j]=1;
        dfs(i-1,j,nums,vis);
        dfs(i+1,j,nums,vis);
        dfs(i,j-1,nums,vis);
        dfs(i,j+1,nums,vis);
    }
    int numIslands(vector<vector<char>>& nums) {
        int n=nums.size();
        int m=nums[0].size();
        int cnt=0;
        vector<vector<int>>vis(n,vector<int>(m,0));
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(nums[i][j]=='1' && vis[i][j]==0)
                {
                    cnt++;
                    dfs(i,j,nums,vis);
                }
            }
        }
        return cnt;
    }
};