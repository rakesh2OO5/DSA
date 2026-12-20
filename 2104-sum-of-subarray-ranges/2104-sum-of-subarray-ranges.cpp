class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long totalSum = 0;
        stack<int> st;
        for (int i = 0; i <= n; ++i) {
            while (!st.empty() && (i == n || nums[st.top()] >= nums[i])) {
                int mid = st.top();
                st.pop();
                int leftBoundary = st.empty() ? -1 : st.top();
                int rightBoundary = i;

                long long count = (long long)(mid - leftBoundary) * (rightBoundary - mid);
                totalSum -= count * nums[mid];
            }
            st.push(i);
        }
        while (!st.empty()) st.pop();
        for (int i = 0; i <= n; ++i) {
            while (!st.empty() && (i == n || nums[st.top()] <= nums[i])) {
                int mid = st.top();
                st.pop();
                int leftBoundary = st.empty() ? -1 : st.top();
                int rightBoundary = i;

                long long count = (long long)(mid - leftBoundary) * (rightBoundary - mid);
                totalSum += count * nums[mid];
            }
            st.push(i);
        }
        return totalSum;
    }
};
