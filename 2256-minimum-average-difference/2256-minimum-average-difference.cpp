class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>p(n,0);
        p[0]=nums[0];
        for(int i=1;i<n;i++)
        {
            p[i]=p[i-1]+nums[i];
        }
        long long f=0;
        long long b=0;
        long long mi=LLONG_MAX;
        int ans=0;
        for(int i=0;i<n;i++)
        {
            f=p[i]/(i+1);
            if(i==n-1) b=0;
            else{
                b=(p[n-1]-p[i])/(n-i-1);
            }
            if(mi>llabs(f-b))
            {
                mi=llabs(f-b);
                ans=i;
            }
        }
        return ans;
    }
};