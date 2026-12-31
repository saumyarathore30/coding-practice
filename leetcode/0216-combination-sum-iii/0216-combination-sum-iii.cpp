class Solution {
public:
    vector<vector<int>> combinationSum3(int k, int n) {
        int arr[9]={1,2,3,4,5,6,7,8,9};
        vector<vector<int>>ans;
        vector<int>subans;
        func(0,subans,k,n,arr,ans);
        return ans;
    }
    void func(int ind,vector<int>&subans,int n,int target,int arr[],vector<vector<int>>&ans)
    {
        if(target==0 && subans.size()==n)
        {
            ans.push_back(subans);
            return;
        }
        for(int i=ind;i<9;i++)
        {
            if(arr[i]>target)
            break;

            subans.push_back(arr[i]);
            func(i+1,subans,n,target-arr[i],arr,ans);
            subans.pop_back();
        }
    }
};