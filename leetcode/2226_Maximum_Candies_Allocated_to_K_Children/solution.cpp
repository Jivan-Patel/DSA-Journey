class Solution {
public:
    int maximumCandies(vector<int>& candies, long long k) {
        sort(candies.begin(), candies.end());

        long long sum = 0;
        for(int candy : candies) sum += candy;

        if(sum < k) return 0;

        long long i = 1, j = sum / k;
        int ans = 1;

        while(i <= j) {
            long long mid = (i + j) / 2;
            long long count = 0;
            for(int candy : candies) count += candy / mid;
            if(count < k) j = mid - 1;
            else {
                ans = mid;
                i = mid + 1;
            }
        }

        return ans;
    }
};