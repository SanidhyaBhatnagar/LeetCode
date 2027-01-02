class Solution {
public:
    int secondHighest(string s) {
        int maximum = -1;
        int second_max = -1;

        for (char c : s) {
            if (c >= '0' && c <= '9') {
                int d = c - '0';
                if (d > maximum) {
                    second_max = maximum;
                    maximum = d;
                } else if (d < maximum && d > second_max) {
                    second_max = d;
                }
            }
        }

        return second_max;
    }
};