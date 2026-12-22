class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int lma=nums[0];
        int gma=nums[0];
        for(int i=1;i<nums.size();i++)
        {
            lma=max(lma+nums[i],nums[i]);
            gma=max(gma,lma);
        }
        return gma;
    }
};