class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n=matrix.size(), m=matrix[0].size();
        int low=0,high=(n*m)-1,mid,i,j,ans=-1;
        while(low<=high)
        {
            mid= (low+high)/2;
            i= mid/m, j= mid%m;
            if(matrix[i][j]<= target)
            {
                ans= matrix[i][j];
                low= mid+1;
            }
            else
            high=mid-1;
        }
        if(ans==target)
        return true;
        return false;
    }
};