//https://leetcode.com/problems/minimum-operations-to-convert-all-elements-to-zero/

class Solution {
public:
    int minOperations(vector<int>& nums) {
        stack<int> st;
        int c = 0;
        for (int i = 0; i < nums.size(); i++) {

            while (!st.empty() && st.top() > nums[i]) {
                st.pop();
            }
            if (nums[i] == 0)
                continue;
            else if (st.empty() == true || st.top() < nums[i]) {
                st.push(nums[i]);
                c++;
            } else if (st.empty() == false && st.top() == nums[i])
                continue;
            // while (st.top() > nums[i] && !st.empty()) {
            //     st.pop();
            // }
        }
        return c;
    }
};