class Solution {
public:
    int fn(vector<int>& piles, int h,int bph)
    {
        int tot = 0;
        for(int i:piles)
        {
           if(i<=bph)tot++;
           else tot += ceil((double)i/bph);
           if(tot>h)return 0;
        }
        return 1;
        
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1;
        int high = *max_element(piles.begin(),piles.end());
        int ansr = INT_MAX;
        while(low<=high)
        {
            int mid = low+(high-low)/2;
            int n = fn(piles,h,mid);
            if(n==1){
                ansr = min(mid,ansr);
                cout<<ansr<<" ";
                high = mid-1;
            }
            else low = mid+1;
        }
        return ansr;
    }
};