class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        
        int maxSum=INT_MIN ;
        int sum=0 ;

        for(int i=0 ; i<nums.size(); i++){
            
            // sum with current value
            sum += nums[i] ;

            //if your sum is greater than maxSum then copy sum value to maxSum
            if(sum > maxSum){
                maxSum = sum ;
            }

            //if your sum is negative then reset to 0
            if(sum < 0){
                sum = 0 ;
            }
        }

        return maxSum ;
    }
};