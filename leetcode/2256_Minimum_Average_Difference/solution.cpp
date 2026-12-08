class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long rSum = 0, lSum = 0;
        int minAvg = INT_MAX, minI = -1, n = nums.size() - 1;

        for(int num : nums) rSum += num;
        
        for(int i = 0; i < n; i++) {
            rSum -= nums[i];
            lSum += nums[i];

            int absDiff = abs((lSum / (i + 1)) - ((rSum) / (n - i)));

            if(minAvg > absDiff) {
                minAvg = absDiff;
                minI = i;
            }
        }
        int avg =  (lSum + nums.back()) / (n + 1);

        return (minAvg > avg) ? n : minI;

    }
};