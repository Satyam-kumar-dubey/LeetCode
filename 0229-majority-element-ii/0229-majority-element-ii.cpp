class Solution {
public:
    vector<int> majorityElement(vector<int>& nums)
    {
        vector<int>ans;
        map<int,int>m;

        for(int x: nums)
        m[x]++;

        for(auto it : m)
        {
            if(it.second> (nums.size()/3))
            ans.push_back(it.first);
        }
        return ans;
    }
};