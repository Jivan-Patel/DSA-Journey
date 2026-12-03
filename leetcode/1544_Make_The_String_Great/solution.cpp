class Solution {
public:
    string makeGood(string s) {
        string res = "";
        for(char c : s) {
            if(!res.empty() && res.back() != c && tolower(res.back()) == tolower(c)) res.pop_back();
            else res += c;
        }
        return res;
    }
};