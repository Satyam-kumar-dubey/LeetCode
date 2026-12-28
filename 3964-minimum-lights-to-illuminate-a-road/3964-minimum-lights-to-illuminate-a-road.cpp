class Solution {
public:
    int minLights(vector<int>& lights)
    {
        int n = lights.size();
        vector<int>v(n+1,0);

        for(int i=0; i<n; i++)
        {
            if(lights[i] > 0)
            {
                int L = max(0,i-lights[i]);
                int R = min(n-1, i+lights[i]);
                v[L]++;
                if(R+1 < n)
                v[R+1]--;
            }
        }
        for(int i=1; i<n; i++)
        v[i] = v[i] + v[i-1];

        int ans = 0, curr = 0;
        for(int i=0; i<n; i++)
        {
            if(v[i] > 0)
            {
                ans += (curr + 2)/3;
                curr = 0;
            }
            else
            curr++;
        }
        ans += (curr + 2)/3;
        return ans;
    }
};