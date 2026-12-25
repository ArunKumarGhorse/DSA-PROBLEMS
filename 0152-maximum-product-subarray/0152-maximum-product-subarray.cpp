class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int currmax=1,maxi=INT_MIN;
        int curmin=1,mini=INT_MAX;
        for(int i=0;i<nums.size();i++){
            if(nums[i]<0) swap(currmax,curmin);
            currmax=max(nums[i],currmax*nums[i]);
            maxi=max(currmax,maxi);

            curmin=min(nums[i],curmin*nums[i]);
            mini=min(mini,curmin);
        }
        return max(maxi,mini);
    }
};