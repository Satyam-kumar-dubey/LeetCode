class Solution {
public:
    int findCenter(vector<vector<int>>& edges)
    {
        map<int,int>m;
        for(auto &it : edges)
        {
            m[it[0]]++;
            m[it[1]]++;
        }

        int ans = INT_MIN, cnt = INT_MIN;
        for(auto it : m)
        {
            if(it.second > cnt)
            {
                cnt = it.second;
                ans = it.first;
            }
        }
        return ans;
    }
};