class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
       sort(nums.begin(), nums.end());
        vector<vector<int>> res;
        for(int i=0;i<nums.size();i++){
            if(i>0 and nums[i] == nums[i-1]){
                continue;
            }
            int left=i+1;
            int right = nums.size()-1;
            while(left<right){
               int sum= nums[left] +nums[right]+ nums[i];
                if(sum==0){
                    res.push_back({nums[i],nums[left],nums[right]});
                    left++;
                    while(nums[left]==nums[left-1] && left<right){
                        left++;
                    }
                }else if(sum<0){
                    left++;
                }else{
                    right--;
                }
            }

        }
        return res;
    }
};
