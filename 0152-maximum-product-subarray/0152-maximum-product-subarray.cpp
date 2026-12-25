class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int cmx = nums[0], cmin = nums[0];
        int maxiProduct = nums[0], n = nums.size();
        for(int i=1;i<n;i++){
            if(nums[i]<0) swap(cmx,cmin);
            cmx = max(nums[i],cmx*nums[i]);
            cmin = min(nums[i],cmin*nums[i]);
            maxiProduct = max(maxiProduct,cmx);
        }
        return maxiProduct;
    }
};