class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long m1 = INT_MIN;
        long long m2 = INT_MIN;

        for(int n : nums) {
            int pn = abs(n);
            if(pn >= m1) {
                m2 = m1;
                m1 = pn;
            }
            else if(pn > m2) {
                m2 = pn;
            }
        }

        return m1 * m2 * 100000;
    }
};