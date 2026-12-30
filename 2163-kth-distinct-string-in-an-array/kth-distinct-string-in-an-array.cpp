class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(auto & c: arr){
            mp[c]+=1;
        }
        int cnt=0;
        for(auto c: arr){
            if(mp[c]==1)cnt++;
            if(cnt==k) return c;
        }

        return "";
    }
};