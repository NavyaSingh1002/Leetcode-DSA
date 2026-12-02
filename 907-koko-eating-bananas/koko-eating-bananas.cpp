class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h)
    {
        long long l=1, high=*max_element(piles.begin(), piles.end());
        while(l<=high)
        {
            long long m=(l+high)/2;
            if(time(piles, m)<=h)
                high=m-1;
            else
                l=m+1;
        }
        return l;
    }

    long long time(vector<int>& piles, long long m)
    {
        long long t=0;
        for(int i=0; i<piles.size(); i++)
        {
            t=t+ceil((double)piles[i]/(double)m);
        }
        return t;
    }
};