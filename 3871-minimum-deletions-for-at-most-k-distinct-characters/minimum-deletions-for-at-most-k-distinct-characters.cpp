class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> frq(26,0);
        for(char ch : s){
            frq[ch - 'a']++;
        }

        vector<int> ff;
        for(int x : frq){
            if(x>0) ff.push_back(x);
        }

        sort(ff.begin(),ff.end());

        int remove = max(0,(int)ff.size()-k);
        int ans = 0;
        for(int i = 0;i<remove;i++){
            ans += ff[i];
        }
        return ans;
    }
};