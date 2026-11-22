class Solution {
public:
    bool checkString(string s)
    {
        string s2 = s;
        sort(s2.begin(),s2.end());
        return s == s2;
    }
};