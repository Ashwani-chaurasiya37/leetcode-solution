class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int x = 0;
        int n = nums.size();
        // XOR take
        for (int i = 1; i <= n; i++) {
            x ^= i;
        }
        for (int val : nums) {
            x ^= val;
        }
        // x = duplicate ^ missing
        int bit = x & (-x);
        int a = 0, b = 0;
        for (int i = 1; i <= n; i++) {
            if (i & bit)
                a ^= i;
            else
                b ^= i;
        }
        for (int val : nums) {
            if (val & bit)
                a ^= val;
            else
                b ^= val;
        }
        for (int val : nums) {
            if (val == a)
                return {a, b};
            if (val == b)
                return {b, a};
        }

        return {};
    }
};