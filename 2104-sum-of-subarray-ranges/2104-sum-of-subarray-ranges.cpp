class Solution {
public:
    long long subArrayRanges(vector<int>& nums)
    {
        long long ans = 0;
        for(int i=0; i<nums.size(); i++)
        {
            long long mx = LLONG_MIN;
            long long mn = LLONG_MAX;
            for(int j=i; j<nums.size(); j++)
            {
                mx = max(mx,(long long)(nums[j]));
                mn = min(mn,(long long)(nums[j]));

                ans += (mx - mn);
            }
        }
        return ans;
    }
};