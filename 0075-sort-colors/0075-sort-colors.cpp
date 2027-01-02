class Solution {
public:
    void sortColors(vector<int>& nums)
    {
        int one = 0, two = 0, zero = 0;
        for(int x : nums)
        {
            if(x == 0)
            zero++;
            else if(x == 1)
            one++;
            else
            two++;
        }
        int id = 0;
        while(zero--)
        {
            nums[id] = 0;
            id++;
        }
        while(one--)
        {
            nums[id] = 1;
            id++;
        }
        while(two--)
        {
            nums[id] = 2;
            id++;
        }
    }
};