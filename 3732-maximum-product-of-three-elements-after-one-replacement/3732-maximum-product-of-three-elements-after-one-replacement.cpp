class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
    int n = nums.size();
    long long LIMIT = 100000;

    long long cand1 = LIMIT * nums[n - 2] * nums[n - 1];
    long long cand2 = -LIMIT * nums[0] * nums[n - 1];
    long long cand3 = 1LL * nums[0] * nums[1] * LIMIT;

    long long ans = max({cand1, cand2, cand3});

    if (n > 3) {
        long long orig1 = 1LL * nums[n - 3] * nums[n - 2] * nums[n - 1];
        long long orig2 = 1LL * nums[0] * nums[1] * nums[n - 1];
        ans = max({ans, orig1, orig2});
    }

    return ans;
    }
};