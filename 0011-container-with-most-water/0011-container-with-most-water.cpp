class Solution {
public:
    int maxArea(vector<int>& height) {
        int maxwt = 0;
        int n = height.size();

        int i = 0;
        int j = n - 1;

        while(i < j) {
            int minm = min(height[i], height[j]);
            int area = minm * (j - i);

            maxwt = max(maxwt, area);

            if(height[i] < height[j])
                i++;
            else
                j--;
        }

        return maxwt;
    }
};