class Solution {
public:
    string replaceDigits(string s) {
        for(int i = 1; i < s.size(); i = i + 2){
            s[i] = 'a' +  (s[i-1] - 'a' + (s[i]-'0')) % 26;
        }
        return s;
    }
};