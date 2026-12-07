class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();

        int prevDonnet = -2, count = 0;
        
        for(int i = 0; i < n; i++) {
            if(hamsters[i] == '.' || i - 1 == prevDonnet) continue;
            else if(i < n && hamsters[i+1] == '.') prevDonnet = i + 1;
            else if(i == 0 || hamsters[i-1] != '.') return -1;

            count++;
        }

        return count;
    }
};