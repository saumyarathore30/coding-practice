class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>>ans;
        vector<int>ds;
        func(0,ds,0,target,candidates,ans);
        return ans;
    }
    void func(int ind, vector<int>&ds,int sum,int target,vector<int>&candidates,vector<vector<int>>&ans)
    {
        if(sum==target)
        {
            ans.push_back(ds);
            return;
        }
        if(ind==candidates.size() || sum>target)
        return;
        ds.push_back(candidates[ind]);
        sum+=candidates[ind];
        func(ind,ds,sum,target,candidates,ans);
        sum-=candidates[ind];
        ds.pop_back();
        func(ind+1,ds,sum,target,candidates,ans);
    }
};