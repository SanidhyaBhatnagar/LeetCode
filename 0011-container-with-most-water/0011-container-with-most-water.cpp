class Solution {
public:
    int maxArea(vector<int>& height) {
        int* l = &height[0];
        int* r = &height[height.size() - 1];
        int ans = 0;

        while (l < r) {
            int H = min(*l, *r); 
            int width = r - l; 
            ans = max(ans, H * width);

            if (*l < *r) {
                l++;
            } else {
                r--;
            }
        }

        return ans;
    }
};