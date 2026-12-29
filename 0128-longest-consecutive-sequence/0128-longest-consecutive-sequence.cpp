class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        if (nums.size() == 0) {
            return 0;
        }

        unordered_set<int>st;

        // put all the items to set
        for (int i = 0; i < nums.size(); i++){
            st.insert(nums[i]);
        }

        int count = 0;
        int maxCount = 1;

        // traverse the whole set
        for (auto it : st) {

            int x = it;

            // starting point
            if (st.find(x-1) == st.end()) {
                count = 1;

                // searching for the consecutive sequence
                while (st.find(x+1) != st.end()) {
                    count++;
                    x++;
                }
            }

            maxCount = max(count, maxCount);
        }

        return maxCount;

    }
};