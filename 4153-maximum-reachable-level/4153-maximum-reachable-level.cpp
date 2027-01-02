class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t)
    {
        while(true)
        {
            if(x < 70 && t >= fastRate)
            {
                t -= fastRate;
                x++;
            }
            else if(x >= 70 && t >= slowRate)
            {
                t -= slowRate;
                x++;
            }
            else
            break;
        }
        return (x <= 100 ? x : 100);
    }
};