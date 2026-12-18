class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int left = 0, right = n - 1;
        int breadth = 0, length = 0;
        int m_area = 0;
        while (left < right) {
            breadth = abs(left - right);
            length = min(height[left], height[right]);
            m_area = max(m_area, length * breadth);

            if (height[left] < height[right]) {
                left++;
            } else {
                right--;
            }
        }
        return m_area;
    }
};