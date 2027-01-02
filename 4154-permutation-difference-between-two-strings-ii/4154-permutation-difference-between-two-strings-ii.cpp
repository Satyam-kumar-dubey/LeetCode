class Solution {
public:
    long long findPermutationDifference(string s, string t) 
    {
        unordered_map<char,queue<int>>m;
        for(int i=0; i<t.size(); i++)
        {
            m[t[i]].push(i);
        }

        long long ans = 0;
        for(int i=0; i<s.size(); i++)
        {
            int val = m[s[i]].front();
            m[s[i]].pop();
            ans += abs(i-val);
        }
        return ans;
    }
};