class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> res;
        vector<int> pre;
        vector<int> post;
        int n = nums.size();

        int i=0;
        int preprod=1;
        while(i<n){
            preprod*=nums[i];
            pre.push_back(preprod);
            i++;
        }

        int j=n-1;
        int postprod=1;
        while(j>=0){
            postprod*=nums[j];
            post.push_back(postprod);
            j--;
        }

        int k=0;
        while(k<n){
            int left = (k==0)? 1: pre[k-1];
            int right = (k==(n-1))? 1: post[n-k-2];
            res.push_back(left*right); 
            k++;
        }


        return res;
    }
};
