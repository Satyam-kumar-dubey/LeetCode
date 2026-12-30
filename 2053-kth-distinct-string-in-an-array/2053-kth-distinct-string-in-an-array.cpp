class Solution {
public:
    string kthDistinct(vector<string>& arr, int k)
    {
        map<string,int>m;

        for(int i=0; i<arr.size(); i++)
        {
            m[arr[i]]++;
        }
        vector<string>v;
        for(int i=0; i<arr.size(); i++)
        {
            if(m[arr[i]] == 1)
            {
                v.push_back(arr[i]);
                m[arr[i]]++;
            }
        }
        if(k <= v.size())
        return v[k-1];
        else
        return "";
    }
};