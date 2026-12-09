
class Solution {
public:
    vector<int> leftMax;
    vector<int> rightMax;
    void getLeftMax(vector<int>& height, int n) {
        leftMax[0] = height[0];
        for(int i = 1; i < n; i++) {
            leftMax[i] = max(height[i], leftMax[i-1]);
        }
    }
    void getRightMax(vector<int>& height, int n) {
        rightMax[n-1] = height[n-1];
        for(int i = n-2; i >= 0; i--) {
            rightMax[i] = max(height[i], rightMax[i+1]);
        }
    }

    int trap(vector<int>& height) {
        int n = height.size();
        if(n == 0) return 0;
        leftMax.resize(n);
        rightMax.resize(n);
        getLeftMax(height, n);
        getRightMax(height, n);
        int water = 0;
        for(int i = 0; i < n; i++) {
            water += min(leftMax[i], rightMax[i]) - height[i];
        }
        return water;
    }
};
