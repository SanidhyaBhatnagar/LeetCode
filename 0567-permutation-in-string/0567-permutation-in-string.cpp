class Solution {
public:

    bool isFreqsame(int freq1[], int freq2[]){
        for(int i =0; i<26; i++){
            if(freq1[i] != freq2[i]){
                return false;
            }
        }
        return true;
    }

    bool checkInclusion(string s1, string s2) {
        int freq[26] = {0};
        int n1 = s1.size(), n2 = s2.size();
        
        for (int i=0; i<n1; i++){
            int idx =  s1[i] - 'a';
            freq[idx]++;
        }
        int window_size = n1;

        for(int i =0; i<n2; i++){
            int winIdx =0, Index = i;
            int wind_freq[26] = {0};

            while(winIdx < window_size && Index < n2){
                wind_freq[s2[Index] - 'a']++;
                winIdx++; Index++;
            }

            if(isFreqsame(freq , wind_freq)){
                return true;
            }

        }
        return false;
    }
};