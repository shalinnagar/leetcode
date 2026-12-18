class Solution {
public:
    int findMin(vector<int>& nums) {
        int minn = INT_MAX;
        int low=0;
        int high= nums.size()-1;

        while(low<=high){ 

            if(nums[low]<=nums[high]){
            minn = min(minn,nums[low]);
            break;
             }
             
            int mid=(low+high)/2;
            minn = min(minn,nums[mid]);
            if(nums[low]<=nums[mid]){
                low = mid +1;
            }
            else{
                high = mid -1;
            }
   
        
        }
        return minn;
    }
};