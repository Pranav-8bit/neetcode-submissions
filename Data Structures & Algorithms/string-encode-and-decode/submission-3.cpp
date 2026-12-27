class Solution {
public:

    string encode(vector<string>& strs) {
        string res;
        for(string s : strs){
            res+=to_string(s.length()) + "#" +s;
        }
        // encode 
        return res;
    }

    vector<string> decode(string s) {
       vector<string> arr;
       int i=0;
       while(i<s.length()){
        int j=i;
        //finding #
        while(s[j] != '#'){
            j++;
        }
        // finding length example "4#just"
        int len =  stoi(s.substr(i, j-i));
        //finding word
        string word = s.substr(j+1, len);
        arr.push_back(word);
        i=j+1+len;
       }
       return arr;
    }
};
