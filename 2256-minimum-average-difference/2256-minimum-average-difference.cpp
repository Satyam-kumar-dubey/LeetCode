typedef long long int ll;

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums)
    {
        int n = nums.size();

        vector<ll> st(n), en(n), fi(n);

        st[0] = nums[0];
        en[n-1] = nums[n-1];

        for(int i = 1; i < n; i++)
            st[i] = st[i-1] + nums[i];

        for(int i = n-2; i >= 0; i--)
            en[i] = en[i+1] + nums[i];

        int mn = INT_MAX, id = -1;

        for(int i = 0; i < n; i++)
        {
            ll left = st[i] / (i+1);

            ll right = 0;

            if(i != n-1)
            right = en[i+1] / (n-i-1);

            fi[i] = abs(left - right);

            if(fi[i] < mn)
            {
                mn = fi[i];
                id = i;
            }
        }

        return id;
    }
};
