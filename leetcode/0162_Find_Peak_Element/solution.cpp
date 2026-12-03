class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        if(nums.size() == 1 || nums[0] > nums[1]) return 0;
        if(nums.back() > nums[nums.size() - 2]) return nums.size() - 1;
        
        int i = 0, j = nums.size() - 1;

        while(i < j) {
            int mid = (i + j) / 2;
            if(nums[mid-1] < nums[mid] && nums[mid+1] < nums[mid]) return mid;
            else if(nums[mid+1] > nums[mid]) i = mid + 1;
            else j = mid;
        }

        return j;

    }
};