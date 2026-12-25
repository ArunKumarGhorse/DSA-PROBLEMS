class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int curr=nums[0],mini=nums[0];
        int currmax=nums[0], maxi=nums[0];
        int sum=0;
        for(int i:nums){
            sum+=i;
        }
        for(int i=1;i<nums.size();i++){
            //minimum 
            curr=min(nums[i],curr+nums[i]);
            mini=min(mini,curr);
            // maximum
            currmax=max(nums[i],currmax+nums[i]);
            maxi=max(maxi,currmax);
        }
        if(maxi<0) return maxi;
        return max(maxi,sum-mini);
    }
};