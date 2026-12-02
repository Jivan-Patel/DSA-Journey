class Solution {
public:
    bool isPerfectSquare(int num) {
        if(num == 1) return true;

        int i = 1, j = num;

        while(i < j) {
            long long mid = i + ((j - i) / 2);
            long long sq = mid * mid;

            if(sq == num) return true;
            else if(sq < num) i = mid + 1;
            else j = mid;
        }

        return false;
    }
};