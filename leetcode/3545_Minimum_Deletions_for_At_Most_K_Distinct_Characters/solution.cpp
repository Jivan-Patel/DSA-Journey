class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        for (char c : s) freq[c - 'a']++;

        sort(freq.begin(), freq.end());

        int st = 0;
        while(st < 26 && freq[st] == 0) st++;

        int deleteCount = 0;
        while(26 - st > k) {
            deleteCount += freq[st++];
        }

        return deleteCount;
    }
};