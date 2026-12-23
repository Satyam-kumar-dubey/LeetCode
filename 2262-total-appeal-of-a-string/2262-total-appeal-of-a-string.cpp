class Solution {
public:
    long long appealSum(string s)
    {
        long long sum = 0;
        vector<int>v(26,-1);
        for(int i=0; i<s.size(); i++)
        {
            int c = s[i] - 'a';
            sum += (i - v[c]) * (s.size() - i);
            v[c] = i;
        }
        return sum;
    }
};