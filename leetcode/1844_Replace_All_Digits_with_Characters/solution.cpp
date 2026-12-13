class Solution {
public:
    string replaceDigits(string s) {
        string res = "";

        for(char c : s) {
            if(c >= 'a' && c <= 'z') res += c;
            else res += (res.back() + c - '0');
        }

        return res;
    }
};