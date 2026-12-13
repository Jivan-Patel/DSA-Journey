class Solution {
public:
    int maxDifference(string s) {
        vector<int> freq(26, 0);
        for(char c : s) freq[c - 'a']++;

        int maxOdd = 0;
        int minEven = INT_MAX;

        for(int i = 0; i < 26; i++) {
            int f = freq[i];
            if(f % 2 == 1) maxOdd = max(maxOdd, f);
            else if(f != 0) minEven = min(minEven, f);
        }

        return maxOdd - minEven;
    }
};