class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int piv = -1;

        int n = nums.size();
        for(int i=n-2; i>=0; i--){
            if(nums[i] < nums[i+1]){
                piv = i;
                break;
            }
        }
        
        if (piv == -1){
            int l = 0,r = n-1;
            while(l<=r){
                swap(nums[l], nums[r]);
                l++;
                r--;
            }
            return;
        }
        
        for(int i =n-1; i> piv; i--){
            if(nums[i] > nums[piv]){
                swap(nums[i], nums[piv]);
                break;
            }
        }
        int l = piv+1,r = n-1;
        while(l <=r){
            swap(nums[l], nums[r]);
            l++; r--;
        }


    }
};