class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {

        vector<int> arr;

        int left = 0;
        int right = 0;

        while (left < m && right < n) {
            if (nums1[left] <= nums2[right]) {
                arr.push_back(nums1[left]);
                left++;
            } else {
                arr.push_back(nums2[right]);
                right++;
            }
        }

        while (left < m) {
            arr.push_back(nums1[left]);
            left++;
        }

        while (right < n) {
            arr.push_back(nums2[right]);
            right++;
        }

        int index = 0;

        for (int i = 0; i < m + n; i++) {
            nums1[i] = arr[i];
        }
    }
};