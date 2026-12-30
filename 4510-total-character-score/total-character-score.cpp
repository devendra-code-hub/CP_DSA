class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        vector<char>f(26,0);
        for(auto & it : word) f[it-'a']++;
        int ans=0;
        for(int i=0; i<chars.size(); i++){
            int num=f[chars[i]-'a'];
            ans+=min( num, limits[i]);
            }

        return ans;
    }
};