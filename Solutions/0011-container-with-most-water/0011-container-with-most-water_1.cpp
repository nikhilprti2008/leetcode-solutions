class Solution {
public:
    int maxArea(vector<int>& height) {
        int left, right;
        left = 0;
        right = height.size() - 1;

        long long maxArea = 0;
        while(left < right){
            int h = min(height[left], height[right]);
            int width = right - left;

            long long area = 1LL*  width * h; // get overflow if not written

            maxArea = max(maxArea, area);

            if(height[left] < height[right]){
                left++;
            }
            else{
                right--;
            }
        }
        return maxArea;
    }
};