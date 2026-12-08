class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int maxCustomer = 0;
        for(int i = 0; i < customers.size(); i++) {
            if(grumpy[i] == 0) maxCustomer += customers[i];
        }

        int left = 0, right = 0;
        int stIdx = 0, curLoss = 0;

        while(right < minutes) {
            if(grumpy[right] == 1) curLoss += customers[right];
            right++;
        }
        int maxLoss = curLoss;

        while(right < customers.size()) {
            if(grumpy[left] == 1) curLoss -= customers[left];
            if(grumpy[right] == 1) curLoss += customers[right];

            maxLoss = max(maxLoss, curLoss);

            left++;
            right++;
        }
        
        return maxCustomer + maxLoss;
    }
};