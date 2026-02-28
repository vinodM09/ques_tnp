// link: https://leetcode.com/problems/container-with-most-water/description/
class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0;
        int right = height.size() - 1;
        int max_area = -1;
        while(left <= right){
            int temp_area = min(height[left], height[right]) * (right - left);
            max_area = max(temp_area, max_area);
            if(height[right] >= height[left]){
                left++;
            } else {
                right--;
            }
        }
        return max_area;
    }
};