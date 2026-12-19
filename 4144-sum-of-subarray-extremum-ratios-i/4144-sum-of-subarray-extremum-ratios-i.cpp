class Solution {
public:
    double extremumRatioSum(vector<int>& nums)
    {
        double ans = 0;
        for(int i=0; i<nums.size(); i++)
        {
            double mx = 0;
            double mn = 101;
            for(int j=i; j<nums.size(); j++)
            {
                mx = max(double(nums[j]),mx);
                mn = min(double(nums[j]),mn);
                ans += (mx/mn);
            }
        }
        return ans;
    }
};