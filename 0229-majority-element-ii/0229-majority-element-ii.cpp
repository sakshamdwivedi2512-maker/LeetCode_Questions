class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int plyr1 = 0, plyr2 = 0;
        int cnt1 = 0, cnt2 = 0;
        int n = nums.size();
        // finding count > n/3
        for (int i : nums) {
            if (i == plyr1) {
                cnt1++;
            } else if (i == plyr2) {
                cnt2++;
            } else if (cnt1 == 0) {
                plyr1 = i;
                cnt1 = 1;
            } else if (cnt2 == 0) {
                plyr2 = i;
                cnt2 = 1;
            } else {
                cnt1--;
                cnt2--;
            }
        }
        // verification of counts
        int count1 = 0, count2 = 0;
        for (int x : nums) {
            if (x == plyr1) {
                count1++;
            } else if (x == plyr2) {
                count2++;
            }
        }
        vector<int> ans;
        if (count1 > n / 3) {
            ans.push_back(plyr1);
        }
        if (plyr2 != plyr1 && count2 > n / 3) {
            ans.push_back(plyr2);
        }

        return ans;
    }
};