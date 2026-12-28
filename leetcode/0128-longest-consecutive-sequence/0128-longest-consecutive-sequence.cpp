class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++)
        {
            mp[nums[i]]++;
        }
        int ans=0;
        for(auto x:mp)
        {
            if(mp.find(x.first-1)==mp.end())
            {
                int count=1;
                int num=x.first;
                while(mp.find(num+1)!=mp.end())
                {
                    count++;
                    num++;
                }
                ans=max(ans,count);
            }
        }
        return ans;
    }
};