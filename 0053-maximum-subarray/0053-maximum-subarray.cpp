class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int cursum=0;
        int mxsum=INT_MIN;
        for(int i=0;i<nums.size();i++){
            cursum=max(nums[i],cursum+nums[i]);
            mxsum=max(cursum,mxsum);
        }
        return mxsum;
    }
};