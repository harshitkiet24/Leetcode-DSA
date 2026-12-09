class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int m = s.size();
        int n = sub.size();
        unordered_map<char,unordered_set<char>>mp;
        for(auto it : mappings){
            mp[it[0]].insert(it[1]);
        }

        for(int i = 0;i<=m-n;i++){
            for(int j = 0;j<=n;j++){
                if(j == n){
                    return true;
                }
                if(s[i+j] == sub[j]){
                    continue;
                }
                if(s[i+j] != sub[j]){
                    if(mp[sub[j]].find(s[i+j]) != mp[sub[j]].end()){
                        continue;
                    }
                    else{
                        break;
                    }
                }
            }
        }
        return false;
    }
};