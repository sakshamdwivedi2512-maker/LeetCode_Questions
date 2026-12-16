class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int size = nums.size();
        int maxi = INT_MIN;
        int max_sum = 0;
        for (int i = 0; i < size; i++) {
            // max_sum=max(max_sum+nums[i],nums[i]);
            // maxi=max(maxi,max_sum);
            max_sum += nums[i];
            if (max_sum > maxi) {
                maxi = max_sum;
            }
            if (max_sum < 0) {
                max_sum = 0;
            }
        }
        return maxi;
    }
};