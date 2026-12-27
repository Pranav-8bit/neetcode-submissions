class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> res;
        int i =0;
        int j=nums.size()-1;
            vector<int> pre;
            vector<int> post;
            int preprod=1;
            int postprod=1;
            while(i<nums.size()){
                preprod *= nums[i] ;
                pre.push_back(preprod);
                i++;
            }
            while(j>=0){
                postprod *=nums[j];
                post.push_back(postprod);
                j--;
            }
            int k=0;
            while( k < nums.size()){
                int left = (k==0) ? 1: pre[k-1]; 
                int right = (k== nums.size()- 1)? 1 : post[nums.size()-k-2];
                res.push_back(left*right);
                k++;
            }


        return res;
    }
};
