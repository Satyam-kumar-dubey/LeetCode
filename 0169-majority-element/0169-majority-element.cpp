class Solution {
public:
    int majorityElement(vector<int>& nums)
    {
        map<int,int>m;
        for(int x : nums)
        m[x]++;

        int mj = nums[0], cnt = 0;
        for(auto &it : m)
        {
            if(it.second > cnt && it.second > (nums.size()/2))
            {
                cnt = it.second;
                mj = it.first;
            }

        }
        return mj;
        
    }
};