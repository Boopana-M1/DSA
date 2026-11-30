class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mpp;

        // Step 1: Count frequency
        for (int i : nums) {
            mpp[i]++;
        }

        // Step 2: Create buckets
        vector<vector<int>> bucket(nums.size() + 1);

        for (auto it : mpp) {
            bucket[it.second].push_back(it.first);
        }

        // Step 3: Collect k most frequent elements
        vector<int> ans;

        for (int i = nums.size(); i >= 1; i--) {
            for (int num : bucket[i]) {
                ans.push_back(num);

                if (ans.size() == k) {
                    return ans;
                }
            }
        }

        return ans;
    }
};