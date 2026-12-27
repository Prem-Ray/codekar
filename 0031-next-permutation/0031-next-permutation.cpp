class Solution {
public:
    void nextPermutation(vector<int>& nums) {

        int pivot = -1;

        // find pivot element
        for (int i = nums.size() - 2; i >= 0; i--) {
            if (nums[i] < nums[i + 1]) {
                pivot = i;
                break;
            }
        }

        // if pivot not found or pivot = -1
        if (pivot == -1) {
            reverse(nums.begin(), nums.end());
            return;
        }

        // find pivot successor and swap with that
        for (int i = nums.size() - 1; i >= pivot+1; i--) {
            if (nums[i] > nums[pivot]) {
                swap(nums[pivot], nums[i]);
                reverse(nums.begin()+pivot+1, nums.end());
                break;
            }
        }

        // reverse the suffix part of pivot index
        // reverse(nums.begin()+pivot+1, nums.end());
    }
};