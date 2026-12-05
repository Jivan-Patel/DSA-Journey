class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int i = 0, j = nums.size() - 1;

        while(i <= j) {
            int mid = i + (j-i) / 2;
            if(nums[mid] < target) {
                i = mid + 1;
            }
            else {
                j = mid - 1;
            }
        }

        if(i >= nums.size() || nums[i] != target) return {-1, -1};
        int st = i;

        j = nums.size() - 1;
        while(i <= j) {
            int mid = i + (j-i) / 2;
            if(nums[mid] <= target) {
                i = mid + 1;
            }
            else {
                j = mid - 1;
            }
        }
        
        return {st, j};
    }
};