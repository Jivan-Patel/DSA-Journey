class Solution {
    bool checkPalindromBase(int n, int b) {
        string str = "";
        while(n > 0) {
            str += (n % b);
            n /= b;
        }
        int i = 0, j = str.size() - 1;
        while(i < j) {
            if(i != j) return false;
        }
        return true;
    }
public:
    bool isStrictlyPalindromic(int n) {
        for(int i = n - 2; i >= 2; i--) {
            if(!checkPalindromBase(n, i)) return false;
        }
        return true;
    }
};