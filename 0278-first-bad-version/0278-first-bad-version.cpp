// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n)
    {
        int st = 0, en = n, ans;
        while(st <= en)
        {
            int mid = st + (en-st)/2;
            bool ch = isBadVersion(mid);
            if(!ch)
            st = mid+1;
            else
            {
                ans = mid;
                en = mid-1;
            }
        }
        return ans;
    }
};