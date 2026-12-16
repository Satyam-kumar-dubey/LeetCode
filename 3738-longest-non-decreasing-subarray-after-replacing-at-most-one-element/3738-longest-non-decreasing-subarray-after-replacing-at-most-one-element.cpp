
class Solution {
public:
    int longestSubarray(vector<int>& nums)
    {
        int n = nums.size();
        int st = 0, en, len;
        int ans = 1, pre = 0;

        while(st < n)
        {
            en = st;

            while(en + 1 < n && nums[en] <= nums[en+1])
            en++;

            len = en - st + 1;
            ans = max(ans, min(n, len + 1));

            if(st > 0 && (pre == 1 || len == 1 || nums[st-2] <= nums[st] ||nums[st-1] <= nums[st+1]))
            {
                ans = max(ans, pre + len);
            }

            pre = len;
            st = en + 1;
        }

        return ans;
    }
};
