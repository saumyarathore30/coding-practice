class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        set<vector<int>>ans;
        for(int i=0;i<(1<<nums.size());i++)
        {
            vector<int>subans;
            for(int j=0;j<nums.size();j++)
            {
                if(i&(1<<j))
                subans.push_back(nums[j]);
            }
            ans.insert(subans);
        }
        return vector<vector<int>>(ans.begin(),ans.end());
    }
};