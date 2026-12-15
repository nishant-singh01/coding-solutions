class Solution {
  public:
    int maxSubarraySum(vector<int>& arr, int k) {
        int i=0;
        int sum=0;
        
        int n=arr.size();
        
        while(i<k){
            sum+=arr[i];
            i++;
        }
        int mx=sum;
        for(i=1;i<n-k+1;i++){
            sum=sum-arr[i-1]+arr[i+k-1];
            mx=max(sum,mx);
        }
        return mx;
        
    }
};