class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        vector<int> l_r, r_l(n, 0), minih;
        int maxi = height[0];
        for (int i = 0; i < n; i++) {
            maxi = max(height[i], maxi);
            l_r.push_back(maxi);
        }
        maxi = height[n - 1];
        for (int i = n - 1; i >= 0; i--) {
            maxi = max(maxi, height[i]);
            r_l[i] = maxi;
        }
        for (int i = 0; i < n; i++) {
            int mini = min(l_r[i], r_l[i]);
            minih.push_back(mini);
        }
        int sum = 0;
        for (int i = 0; i < n; i++) {
            sum += abs(minih[i] - height[i]);
        }
        return sum;
    }
};