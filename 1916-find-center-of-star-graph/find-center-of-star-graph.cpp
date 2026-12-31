class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        unordered_map<int,int>mp;
        for(int i=0; i<2; i++){
            int u=edges[i][0];
            int v=edges[i][1];
            mp[u]+=1;
            mp[v]+=1;
        }
        int ans=-1,mx=-1;
        for(auto & it: mp){
            if(it.second>mx){
                mx=it.second;
                ans=it.first;
            }
        }

        return ans;
    }
};