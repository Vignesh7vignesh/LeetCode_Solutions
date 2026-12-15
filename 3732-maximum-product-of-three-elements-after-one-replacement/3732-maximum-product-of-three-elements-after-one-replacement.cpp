class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]<0) nums[i]=nums[i]*-1;
        }
        sort(nums.begin(),nums.end());
        int n=nums.size();
        long long ans=1LL*nums[n-1]*nums[n-2]*100000;
        return ans;
    }
};