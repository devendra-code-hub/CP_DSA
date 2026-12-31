class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        unordered_map<int,int>mp; // S.C = O(1)
        for(int i=0; i<2; i++){ //O(1)
            int u=edges[i][0];
            int v=edges[i][1];
            mp[u]+=1;
            mp[v]+=1;
        }
        int ans=-1,mx=-1;
        for(auto & it: mp){ // O(1)
            if(it.second>mx){
                mx=it.second;
                ans=it.first;
            }
        }

        return ans;// T.C= O(1)
    }
};