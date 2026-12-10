class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& ops)
    {
        unordered_map<int,int>m;
        for(int i=0; i<nums.size(); i++)
        m[nums[i]] = i;

        for(auto it: ops)
        {
            int f = it[0];
            int s = it[1];

            int id = m[f];
            nums[id] = s;
            m.erase(f);
            m[s] = id;
        }
        return nums;
    }
};