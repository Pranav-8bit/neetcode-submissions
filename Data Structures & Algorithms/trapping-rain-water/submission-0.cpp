class Solution {
   public:
    int trap(vector<int>& height) {
        int totalArea = 0;
        vector<int> maxLeft;
        vector<int> maxRight(height.size());
        int maxL = 0;

        for (int l = 0; l < height.size(); l++) {
            maxL = max(maxL, height[l]);
            maxLeft.push_back(maxL);
        }
        int maxR = 0;

        for (int r = height.size() - 1; r >= 0; r--) {
            maxR = max(maxR, height[r]);
            maxRight[r] = maxR;
        }

        for (int i = 0; i < height.size(); i++) {
            totalArea += min(maxLeft[i], maxRight[i]) - height[i];
        }

        return totalArea;
    }
};
