#include <string>
#include <cctype> // for tolower

class Solution {
public:
    bool isPalindrome(std::string s) {
        int n = s.size();
        std::string str = "";
        
        for (int i = 0; i < n; i++) {
            if (97 <= s[i] && s[i] <= 122) {       
                str += s[i];
            } else if (65 <= s[i] && s[i] <= 90) { 
                str += std::tolower(s[i]);
            } else if (48 <= s[i] && s[i] <= 57) { 
                str += s[i];
            }
        }

        int l = 0, r = static_cast<int>(str.size()) - 1;
        while (l < r) {
            if (str[l] != str[r]) {
                return false;
            }
            l++;
            r--;
        }
        return true;
    }
};