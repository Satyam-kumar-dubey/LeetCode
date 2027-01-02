class Solution {
public:
    int secondHighest(string s) {
        // vector<int> v;
        // for (int i = 0; i < s.size(); i++)
        // {
        //     if (s[i] >= '0' && s[i] <= '9')
        //     {
        //         v.push_back(s[i] - '0');
        //     }
        // }
        
        // sort(v.begin(), v.end());
        // v.erase(unique(v.begin(), v.end()), v.end());
        
        // if (v.size() < 2)
        // return -1;
        // return v[v.size() - 2];

        int f = -1, sec = -1;
        for (int i = 0; i < s.size(); i++)
        {
            if (isdigit((s[i])))
            {
                int dig = s[i] - '0';
                if (dig > f)
                {
                    sec = f;
                    f = dig;
                }
                else if (dig < f && dig > sec)
                {
                    sec = dig;
                }
            }
        }
        return sec;

    }
};
