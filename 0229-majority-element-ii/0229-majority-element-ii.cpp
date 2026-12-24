class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {

        vector<int> ls;

        for (int i = 0; i < nums.size(); i++) {
            int count = 0;

            if (ls.size() == 0 || ls[0] != nums[i]) {
                for (int j = i; j < nums.size(); j++) {
                    if (nums[i] == nums[j]) {
                        count++;
                    }
                }

                if (count > nums.size() / 3) {
                    ls.push_back(nums[i]);
                }
            }

            if (ls.size() == 2)
                break;
        }

        return ls;
    }
};