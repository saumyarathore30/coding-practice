class Solution {
public:
    vector<string> letterCombinations(string digits) {
        vector<string>ans;
        if(digits.empty())
        return ans;
        unordered_map<int,string>mp={
            {2,"abc"},
            {3,"def"},
            {4,"ghi"},
            {5,"jkl"},
            {6,"mno"},
            {7,"pqrs"},
            {8,"tuv"},
            {9,"wxyz"}
        };
        string curr;
        func(0,digits,ans,curr,mp);
        return ans; 
    }
    void func(int index,string &digit,vector<string>&ans,string &curr,unordered_map<int,string>&mp)
    {
        if(index==digit.size())
        {
            ans.push_back(curr);
            return;
        }
        string letter=mp[digit[index]-'0'];
        for(int i=0;i<letter.size();i++)
        {
            curr.push_back(letter[i]);
            func(index+1,digit,ans,curr,mp);
            curr.pop_back();
        }
    }
};