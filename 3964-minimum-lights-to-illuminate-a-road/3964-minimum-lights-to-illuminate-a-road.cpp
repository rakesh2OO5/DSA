class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; ++i) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);
                diff[left]++;
                diff[right + 1]--;
            }
        }
        int addedBulbs = 0;
        int activeLights = 0;
        int i = 0;
        while (i < n) {
            activeLights += diff[i];
            if (activeLights == 0) {
                addedBulbs++;
                if (i + 1 < n) activeLights += diff[i + 1];
                if (i + 2 < n) activeLights += diff[i + 2];
                
                i += 3;
            } else {
                i++;
            }
        }
        return addedBulbs;
    }
};
