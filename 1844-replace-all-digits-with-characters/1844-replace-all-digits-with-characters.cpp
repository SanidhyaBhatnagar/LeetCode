class Solution {
public:
    char shift(char eve, int odd){
            int later = eve - 'a';
            int xmas = (later + odd)%26;

            int ans = xmas + 'a';
            return  static_cast<char>(ans);
        }
    string replaceDigits(string s) {
        int n = s.size();


        for(int i=0; i< n-1; i=i+2){
            s[i+1] = shift (char(s[i]), s[i+1] -'0' );
        }
        return s;
    }
};