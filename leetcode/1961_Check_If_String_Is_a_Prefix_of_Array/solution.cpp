class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        string temp = "";
        
        while(temp.size() < s.size() && i < words.size()) {
            temp += words[i++];
        }

        return temp == s;
    }
};