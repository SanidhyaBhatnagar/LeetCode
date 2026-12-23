class Solution {
public:
    string removeOccurrences(string s, string part) {
        int a = part.length();
        while(s.find(part) < s.length()){
            s.erase(s.find(part), a);
        }
        return s;
    }
};