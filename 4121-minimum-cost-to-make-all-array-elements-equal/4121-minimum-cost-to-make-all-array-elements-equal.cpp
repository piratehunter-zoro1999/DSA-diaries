
class Solution {
public:
    long long minCost(vector<int>& nums) {
        int n = nums.size();
        long long ans = LLONG_MAX;

        int i = 0;

        while (i < n) {
            int j = i;

            // Find the end of the current equal-value block
            while (j + 1 < n && nums[j + 1] == nums[i]) {
                j++;
            }

            int len = j - i + 1;

            // Check whether this block contains an internal index
            if (i <= n - 2 && j >= 1) {
                long long cost = 1LL * (n - len) * nums[i];
                ans = min(ans, cost);
            }

            i = j + 1;
        }

        return ans;
    }
};
