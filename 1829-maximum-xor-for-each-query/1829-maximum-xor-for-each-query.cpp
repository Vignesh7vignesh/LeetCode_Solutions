class Solution {
public:
    vector<int> getMaximumXor(vector<int>& nums, int m) {
        vector<int>ans;
        int k=0;
        int l=(1<<m)-1;
        for(int i=0;i<nums.size();i++)
        {
            k=k^nums[i];
            nums[i]=l^k;
        }
        reverse(nums.begin(),nums.end());
        return nums;
    }
};