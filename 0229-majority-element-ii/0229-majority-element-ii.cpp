class Solution {
public:
    vector<int> majorityElement(vector<int>& nums)
    {
        // Brute Approach
        
        // vector<int>ans;
        // map<int,int>m;

        // for(int x: nums)
        // m[x]++;

        // for(auto it : m)
        // {
        //     if(it.second> (nums.size()/3))
        //     ans.push_back(it.first);
        // }
        // return ans;

        int cand1 = INT_MIN, cand2 = INT_MIN, cnt1 = 0, cnt2 = 0;
        vector<int>ans;
        for(int x : nums)
        {
            if(cnt1 == 0 && x != cand2)
            {
                cand1 = x;
                cnt1++;
            }
            else if(cnt2 == 0 && x != cand1)
            {
                cand2 = x;
                cnt2++;
            }
            else if(x == cand1)
            cnt1++;
            else if(x == cand2)
            cnt2++;
            else
            {
                cnt1--;
                cnt2--;
            }
        }
        cnt1 = 0, cnt2 = 0;
        for(int x : nums)
        {
            if(x == cand1)
            cnt1++;
            else if(x == cand2)
            cnt2++;
        }

        if(cnt1 > nums.size()/3)
        ans.push_back(cand1);
        if(cnt2 > nums.size()/3)
        ans.push_back(cand2);

        return ans;
    }
};