class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int n = nums.size();

        long long a = 1LL * nums[0] * nums[1] * 100000;
        long long b = 1LL * nums[n-2] * nums[n-1] * 100000;
        long long c = -1LL * nums[0] * nums[n-1] * 100000;

        return max({a, b, c});
    }
};