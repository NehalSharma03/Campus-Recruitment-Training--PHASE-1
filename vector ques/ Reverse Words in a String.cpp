class Solution {
public:
    string reverseWords(string s) {
        string ans, word;
        stringstream ss(s);
        while(ss>>word){
            ans= word+" "+ans;
            
        }
        ans.pop_back();
        return ans;
    }
};