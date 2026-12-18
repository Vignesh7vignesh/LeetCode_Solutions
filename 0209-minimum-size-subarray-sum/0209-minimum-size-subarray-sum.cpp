class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        // 2 5 6 8 12 15
        // 1 5 9
        //1 3 6 10 15
        int n=nums.size();
        vector<long long>a(n,0);
        a[0]=nums[0];
        long long sum=a[0];
        for(int i=1;i<n;i++)
        {
            a[i]=nums[i]+sum;
            sum=a[i];
        }
        int ans=INT_MAX;
        for(int k=n-1;k>=0;k--)
        {
            int l=0,r=k-1;
            long long val=a[k]-target;
            int idx=-1;
            while(l<=r)
            {
                int m=l+(r-l)/2;
                if(a[m]<=val)
                {
                    idx=m;
                    l=m+1;
                }
                else{
                    r=m-1;
                }
            }
            if(a[k]>=target)
            {
                ans=min(k+1,ans);
            }
            if(idx!=-1)
            {
                ans=min(ans,k-idx);
            }
        }
        return ans == INT_MAX ? 0 : ans;
    }
};