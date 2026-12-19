class Solution {
public:
    bool isPrefixString(string s, vector<string>& words)
    {
        string nw;
        bool f = false;
        for(string c : words)
        {
            nw += c;
            if(nw == s)
            {
                f = true;
                break;
            }
        }
        return f;
    }
};