class Solution {
public:
    int fn(vector<int>& piles, int h,int mid)
    {
        int n = piles.size();
        int i=0;
        for(int i:piles)
        {
            int time = (i+(mid-1))/mid;
            h-=time;
            if(h<0)return 0;
        }
        return 1;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1,high=*max_element(piles.begin(), piles.end());;
        int better = INT_MAX;
        while(low<=high)
        {
            int mid = low+(high-low)/2;
            if(fn(piles,h,mid)==1){
                better = min(mid,better);
                high = mid-1;
            }
            else low = mid+1;
        }
        return better;
    }
};