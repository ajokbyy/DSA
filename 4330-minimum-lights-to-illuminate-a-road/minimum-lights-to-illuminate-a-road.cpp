class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0LL, 1LL * i - lights[i]);
                int r = min(1LL * n - 1, 1LL * i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        // Calculate prefix sum
        for (int i = 1; i < n; i++) {
            diff[i] += diff[i - 1];
        }

        int ans = 0;

        // Install additional bulbs
        for (int i = 0; i < n; i++) {
            if (diff[i] == 0) {
                ans++;
                i += 2;
            }
        }

        return ans;
        
    }
};