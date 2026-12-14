class Solution {
public:
    bool canSplit(vector<int>& nums, int k, long long miniSum) {
        int arr = 1;
        long long currntsum = 0;
        for (int sum : nums) {
            if (sum > miniSum) {
                return false;
            }
            if (currntsum + sum > miniSum) {
                arr++;
                currntsum = sum;
                if (arr > k) {
                    return false;
                }
            } else {
                currntsum += sum;
            }
        }

        return true;
    }
    int splitArray(vector<int>& nums, int k) {
       // long long lo = nums[0], hi = 0;
       /* for (int& i : nums) {
            hi += i;
            lo = max((long long)i, lo);
        }*/
       long long lo = *max_element(nums.begin(),nums.end()); /* array ke max element ko find krne ke */
       
       long long hi = accumulate(nums.begin(),nums.end(),0); /* array sum ke liye function */

        long long ans = hi;
        while (lo <= hi) {
            long long mid = lo + (hi - lo) / 2;
            if (canSplit(nums, k, mid)) {
                ans = mid;
                hi = mid - 1;
            } else {
                lo = mid + 1;
            }
        }
        return ans;
    }
};