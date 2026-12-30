class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>>ans;
        vector<int>subans;
        sort(candidates.begin(),candidates.end());
        func(0,subans,target,ans,candidates);
        return ans;

    }
    void func(int ind,vector<int>&subans,int target,vector<vector<int>>&ans,vector<int>&candidate)
    {
        if(target==0)
        {
            ans.push_back(subans);
            return;
        }
        for(int i=ind;i<candidate.size();i++)
        {
            if(i>ind && candidate[i]==candidate[i-1])
            continue;
            else if(candidate[i]>target)
            break;

            subans.push_back(candidate[i]);
            func(i+1,subans,target-candidate[i],ans,candidate);
            subans.pop_back();
        }
    }
};