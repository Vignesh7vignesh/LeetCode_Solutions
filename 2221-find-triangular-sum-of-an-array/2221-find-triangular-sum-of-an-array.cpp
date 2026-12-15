class Solution {
public:
    int triangularSum(vector<int>& nums) {
        int n=nums.size();
        int k=n;
        vector<int>a=nums;
        for(int i=0;i<n;i++)
        {
            if(a.size()==1) break;
            vector<int>temp(--k,0);
            for(int j=0;j<k;j++)
            {
                temp[j]=(a[j]+a[j+1])%10;
            }
            a=temp;
        }
        return a[0];
    }
};