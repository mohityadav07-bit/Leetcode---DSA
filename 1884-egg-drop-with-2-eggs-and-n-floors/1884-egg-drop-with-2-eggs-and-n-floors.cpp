class Solution {
public:
    int twoEggDrop(int n) {
        int ans = 0;
        int sum = 0;

        while (sum < n) {
            ans++;
            sum += ans;
        }

        return ans;
    }
};
