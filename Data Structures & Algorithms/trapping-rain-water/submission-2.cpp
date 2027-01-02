class Solution {
   public:
    int trap(vector<int>& height) {
        int totalArea = 0;
        int maxL = 0;
        int maxR = 0;
        int l =0;
        int r = height.size()-1;
        while(l<r){
            maxL=max(maxL, height[l]);
            maxR=max(maxR,height[r]);
            int sum=0;
            if(maxL== min(maxL, maxR)){
                sum= maxL-height[l] <0? 0:maxL-height[l];
            totalArea += sum; }else{
                sum= maxR-height[r] <0? 0:maxR-height[r];
                totalArea += maxR-height[r];
            }
            if(maxL <= maxR){
                l++;
            }else {
                r--;
            }
        }

        

        return totalArea;
    }
};
