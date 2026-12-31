class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n=nums.size();
         if(n==1) return 1;
      long long ans=0, cnt=0;
        for(int i=0; i<n; i++){
           if(i>0 && nums[i]==nums[i-1])cnt++;
           else cnt=1;
           ans+=cnt; 
        }
        return ans;
    }
};