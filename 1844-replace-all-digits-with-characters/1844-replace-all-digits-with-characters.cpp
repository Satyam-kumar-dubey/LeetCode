class Solution {
public:
    string replaceDigits(string s)
    {
        for(int i=1; i<s.size(); i=i+2)
        {
            int val = s[i];
            s[i] = s[i-1] + val - '0';
        }
        return s;
    }
};