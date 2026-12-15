class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int sum=0;
        int n=mat.size();
        int k=0,l=0;
        for(int j=0;j<n;j++)
        {
            sum+=mat[k][l];
            k++;
            l++;
        }
        k=0,l=n-1;
        for(int i=0;i<n;i++)
        {
            sum+=mat[k][l];
            k++;
            l--;
        }
        if(n%2!=0)
        {
            sum-=mat[n/2][n/2];
        }
        return sum;
    }
};