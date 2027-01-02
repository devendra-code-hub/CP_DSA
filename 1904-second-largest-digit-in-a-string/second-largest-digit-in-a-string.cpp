class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        vector<int>v(10,0);
        for(auto c: s){
            if(c>='0' && c<='9')v[c-'0']=1;
        }
        int cnt=0;
        for(auto c: v) cout<<c<<" ";
        cout<<endl;
        int ans=-1;
        for(auto i=9; i>=0; i--){
            if(v[i]==1)cnt++;
            if(cnt==2) {
                ans= i;
                break;
                }
        }

       return ans;
    }
};