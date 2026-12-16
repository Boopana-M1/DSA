class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map <int,int> mpp;
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            int num = nums[i];
            int needed = target-num;
            if(mpp.find(num)!=mpp.end())
            {
                return {i,mpp[num]};
            }
            mpp[needed]=i;
        }
        return {-1,-1};
    }
};