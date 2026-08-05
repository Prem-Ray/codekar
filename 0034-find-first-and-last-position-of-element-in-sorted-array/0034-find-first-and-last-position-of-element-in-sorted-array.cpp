class Solution {
public:
    int lowerBound(vector<int>&arr, int x) {
		int start=0 ;
		int end=arr.size()-1 ;
		
		int lb=arr.size();
		
		while(start<=end){
		    int mid=start+(end-start)/2 ;
		    
		    if(arr[mid] >= x){
		        lb=mid ;
		        end=mid-1 ;
		    }else{
		        start=mid+1 ;
		    }
		}
		
		return lb ;
	}
	

    int upperBound(vector<int>&arr, int x) {
		int start=0 ;
		int end=arr.size()-1 ;
		
		int up=arr.size();
		
		while(start<=end){
		    int mid=start+(end-start)/2 ;
		    
		    if(arr[mid] > x){
		        up=mid ;
		        end=mid-1 ;
		    }else{
		        start=mid+1 ;
		    }
		}
		
		return up ;
	}

    vector<int> searchRange(vector<int>& arr, int x) {

        if(arr.size()==0) return {-1,-1};

        int lb = lowerBound(arr, x);
		if(lb==arr.size() || arr[lb]!=x){
		    return {-1,-1} ;
		}
		
		int up = upperBound(arr, x);
		
		return {lb,up-1} ;
    }
};