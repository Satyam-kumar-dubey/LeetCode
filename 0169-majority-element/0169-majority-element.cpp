class Solution {
public:
    int majorityElement(vector<int>& nums)
    {
       int cand = nums[0], cnt = 0;
       for(int i=0; i<nums.size(); i++)
       {
            if(cnt == 0)
            {
                cand = nums[i];
                cnt++;
            }
            else if(nums[i] == cand)
            cnt++;
            else
            {
                cnt--;
            }
            if(cnt < 0)
            cnt = 0;
        }
       return cand;
    }
};