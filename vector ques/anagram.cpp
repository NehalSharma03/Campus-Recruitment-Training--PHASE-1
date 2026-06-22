class Solution {
public:
    bool isAnagram(string s, string t) {
        sort(s.begin(), s.end());
        sort(t.begin(), t.end());

        return s == t;
    }
    
};



or


vector<int>f(26);
for(char ch : s) f[ch-'a']++;
for(char ch : t) f[ch-'a']--;
return count(f.begin(), f.end(),0)==-26;

