class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n=nums.size();
        double ans=0.00000;
        for(int i=0; i<n; i++){
          int  mx=INT_MIN, mn=INT_MAX;
            for(int j=i; j<n; j++){
                mx=max(mx,nums[j]);
                mn=min(mn,nums[j]);
                 ans+=mx/(mn + 0.00000);
            }
            // ans+=1;
            
            // ans+=mx/(mn + 0.00000);
        }

        return ans;
    }
};