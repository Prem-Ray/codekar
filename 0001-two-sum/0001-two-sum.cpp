class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        unordered_map<int,int>mpp;
        vector<int> ans;

        for (int i = 0; i < nums.size(); i++) {
            int secondValue = target - nums[i];
            if (mpp.find(secondValue) != mpp.end()) {
                ans.insert(ans.end(), {i, mpp[secondValue]});
                break;
            }
            mpp[nums[i]] = i;
        }

        return ans;
    }
};