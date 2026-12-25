class Solution {
public:
    int maxProduct(vector<int>& arr) {
        int n = arr.size(),currmax=arr[0],currmin=arr[0],res=arr[0];
        for(int i=1;i<n;i++){

            if(arr[i]<0) swap(currmax,currmin);
            currmax = max(arr[i],currmax*arr[i]);
            currmin = min(arr[i],currmin*arr[i]);
            res = max(res,currmax);
        }
        return res;
    }
};