class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums)
    {
        sort(nums.begin(), nums.end());
        vector<vector<int>>ans;

        for(int i=0; i<nums.size()-2; i++)
        {
            if(i>0 && nums[i] == nums[i-1])
            continue;

            int st = i+1, en = nums.size()-1;
            while(st < en)
            {
                if(nums[st]+nums[en]+nums[i] == 0)
                {
                    ans.push_back({nums[i],nums[st],nums[en]});
                    st++;
                    en--;

                    while(st < en && nums[st] == nums[st-1])
                    st++;
                    while(st < en && nums[en] == nums[en+1])
                    en--;
                }
                else if(nums[st]+nums[en]+nums[i] < 0)
                st++;
                else if (nums[st]+nums[en]+nums[i] > 0)
                en--;
            }
        }
        return ans;
    }
};