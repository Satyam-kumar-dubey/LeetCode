class Solution {
public:
    int secondHighest(string s) {
        vector<int> v;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] >= '0' && s[i] <= '9') {
                v.push_back(s[i] - '0');
            }
        }
        
        sort(v.begin(), v.end());
        v.erase(unique(v.begin(), v.end()), v.end());
        
        if (v.size() < 2) return -1;
        return v[v.size() - 2];
    }
};
