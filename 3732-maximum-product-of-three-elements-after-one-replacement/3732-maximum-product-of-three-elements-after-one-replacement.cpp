class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long maximum = 0, second_max = 0;

        for (int x : nums) {
            if (abs((long long)x) >= abs(maximum)) {
                second_max = maximum;
                maximum = x;
            } else if (abs((long long)x) > abs(second_max)) {
                second_max = x;
            }
        }

        return abs(maximum * second_max) * 100000LL;
    }
};