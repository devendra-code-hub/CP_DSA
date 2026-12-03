class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        vector<int>v(101,0);
        for(int i=0; i<nums.size(); i++){
            v[nums[i]]=1;
        }
        for(int i=0; i<nums.size(); i++){
            int a=nums[i];
            int num=0;
            while(a){
                int r=a%10;
               num=num*10+r;
               a/=10;
            }
            if(!v[num]) return nums[i];
            
        }
        return -1;
    }
};