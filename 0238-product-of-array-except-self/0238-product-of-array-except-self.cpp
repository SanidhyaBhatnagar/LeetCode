class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        // int n = nums.size();
        // vector<int> prefix(n, 1);
        // vector<int> suffix(n, 1);
        // vector<int> answer(n, 1);

        // for (int i = 1; i < n; i++) {
        //     prefix[i] = prefix[i - 1] * nums[i - 1];
        // }

        // for (int j = n - 2; j >= 0; j--) {
        //     suffix[j] = suffix[j + 1] * nums[j + 1];
        // }

        // for (int k = 0; k < n; k++) {
        //     answer[k] = prefix[k] * suffix[k];
        // }

        // return answer;

        int n = nums.size();
        vector<int> answer(n,1);
        int suffix = 1;
        
        for(int i =1; i < n; i++){
            answer[i] = answer[i-1] * nums[i-1];
        }
        for (int j =n-2; j>=0; j--){
            suffix = suffix * nums[j+1];
            answer[j] = answer[j] * suffix;
        }
        return answer;







    }
};