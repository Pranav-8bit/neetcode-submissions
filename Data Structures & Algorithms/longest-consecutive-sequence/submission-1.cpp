class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        set<int> s(nums.begin(), nums.end());
        int longest=0;
        for(int i:s){
            if(s.find(i-1) == s.end()){
                int length =0;
                while(s.find(length + i) != s.end()){
                    length++;
                }
                longest = max(length, longest);
            }
        }
        return longest;
    }
};
