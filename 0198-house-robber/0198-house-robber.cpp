class Solution {
public:

    // int maxRob(int n, vector<int>&nums, vector<int>&dp)
    // {
    //     if(n == 0)
    //     return nums[0];

    //     if(n == 1)
    //     return max(nums[0],nums[1]);

    //     if(dp[n] != -1)
    //     return dp[n];

    //     return dp[n] = max(nums[n]+maxRob(n-2,nums,dp),maxRob(n-1,nums,dp));
    // }


    int rob(vector<int>& nums)
    {
        int n = nums.size();
        // vector<int>dp(n);

        if(n == 1)
        return nums[0];
        if(n == 2)
        return max(nums[0],nums[1]);

        // space optimization
        vector<int>dp(3);
        dp[1] = nums[0];
        dp[2] = max(nums[0],nums[1]);

        for(int i=2; i<n; i++)
        {
            dp[0] = dp[1];
            dp[1] = dp[2];
            dp[2] = max(nums[i]+dp[0],dp[1]);
        }
        return dp[2];
    }
};