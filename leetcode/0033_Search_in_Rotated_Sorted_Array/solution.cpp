class Solution {
public:
    int search(vector<int>& nums, int target) {
        int i = 0, j = nums.size() - 1;

        while(i < j) {
            int mid = (i + j) / 2;
            if(nums[j] > nums[mid]) j = mid;
            else i = mid + 1;
        }
        
        int left, right;
        if(nums.front() <= target) {
            left = 0;
            right = j > 0 ? j - 1 : nums.size() - 1;
        }
        else {
            left = j;
            right = nums.size() - 1;
        }
        cout << left << " " << right;

        while(left < right) {
            int mid = (left + right) / 2;
            if(nums[mid] < target) left = mid + 1;
            else if(nums[mid] > target) right = mid;
            else return mid;
        }   

        return nums[right] == target ? right : -1;
    }
};