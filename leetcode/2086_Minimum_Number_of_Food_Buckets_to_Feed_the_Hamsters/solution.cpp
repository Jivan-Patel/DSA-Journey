class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();

        if((n == 1 && hamsters[0] == 'H') || 
            (hamsters[0] == 'H' && hamsters[1] == 'H') || 
            (hamsters[n-1] == 'H' && hamsters[n-2] == 'H')) {
            return -1;
        }

        int prevDonnet = -2, count = 0;
        
        for(int i = 0; i < n; i++) {
            if(hamsters[i] == '.' || i - 1 == prevDonnet) continue;

            else if(i < n && hamsters[i+1] == '.') prevDonnet = i + 1;
            else if(hamsters[i-1] != '.') return -1;

            count++;
        }

        return count;
    }
};