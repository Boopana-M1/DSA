
class Solution {
public:
    int largestRectangleArea(vector<int>& nums) {
        int n = nums.size();
        stack<int> st;
        int ans = 0;

        for(int i = 0; i <= n; i++) {

            int curr = (i == n ? 0 : nums[i]);

            while(!st.empty() && nums[st.top()] > curr) {

                int height = nums[st.top()];
                st.pop();

                int width;

                if(st.empty())
                    width = i;
                else
                    width = i - st.top() - 1;

                ans = max(ans, height * width);
            }

            st.push(i);
        }

        return ans;
    }
};
