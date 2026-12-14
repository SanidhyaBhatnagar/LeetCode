class Solution {
public:
    char shift(char letter, long long val) {
        int pos = letter - 'a';
        int shifted = static_cast<int>((pos + (val % 26)) % 26);
        return static_cast<char>('a' + shifted);
    }

    string shiftingLetters(string s, vector<int>& shifts) {
        int n = static_cast<int>(s.size());
        long long totalShift = 0;

        for (int i = n - 1; i >= 0; --i) {
            totalShift = (totalShift + shifts[i]) % 26;
            s[i] = shift(s[i], totalShift);
        }

        return s;
    }
};