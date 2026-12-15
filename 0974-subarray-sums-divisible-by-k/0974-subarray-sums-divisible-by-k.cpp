class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        unordered_map<int,int> mpp;
        mpp[0] = 1;
        long long presum = 0;
        int count = 0;
        for(int i=0; i<nums.size(); i++){
            presum += nums[i];
            int rem = ((presum%k)+k)%k;
            if(mpp.find(rem)!=mpp.end()){
                count += mpp[rem];
                
            }
            mpp[rem]++;
        }
        return count;
    }
};