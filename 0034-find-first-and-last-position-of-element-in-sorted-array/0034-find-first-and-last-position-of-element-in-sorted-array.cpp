class Solution {
public:
    int searchFirstPos(vector<int>&nums,int target){
        int ans=nums.size();
        int start=0 ;
        int end=nums.size()-1;

        while(start<=end){
            int mid=start+(end-start)/2 ;
            if(nums[mid]>=target){
                if(target==nums[mid]) ans=mid ;
                end=mid-1 ;
            }else{
                start=mid+1 ;
            }
        }
        return ans ;
    }

    int searchLastPos(vector<int>&nums,int target){
        int ans=nums.size();
        int start=0 ;
        int end=nums.size()-1;

        while(start<=end){
            int mid=start+(end-start)/2 ;
            if(nums[mid]<=target){
                if(target==nums[mid]) ans=mid ;
                start=mid+1 ;
            }else{
                end=mid-1;
            }
        }
        return ans ;
    }

    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int>ans={-1,-1} ;
        int firstPos = searchFirstPos(nums,target);
        int lastPos = searchLastPos(nums,target);
        if(firstPos != nums.size()) ans[0]=firstPos;
        if(lastPos != nums.size()) ans[1]=lastPos;
        return ans ;
    }
};