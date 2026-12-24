class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int n=mat.size(), m=mat[0].size();
        int low=0,high=m-1,mid;
        while(low<=high)
        {
            mid=(low+high)/2;
            int row=0;
            for(int i=0;i<n;i++)
            {
                if(mat[i][mid] > mat[row][mid])
                row=i;
            }
            if(mid<m-1 && mat[row][mid]<mat[row][mid+1])
            low=mid+1;
            else if(mid>0 && mat[row][mid]<mat[row][mid-1])
            high=mid-1;
            else
            return {row,mid};
        }
        return {0,0};
    }
};