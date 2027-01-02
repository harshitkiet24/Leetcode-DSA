class Solution {
public:
    int secondHighest(string s) {
       int maxi = INT_MIN;
       int smax = INT_MIN;

       for(int i = 0;i<s.length();i++){
        char x = s[i];
        if(x >= '0' && x <= '9'){
            int y = x - '0';
            if(maxi < y){
                smax = maxi;
                maxi = y;
            }
            else if(y < maxi && smax < y){
                smax = y;
            }
        }
       }
       if(smax == INT_MIN){
        return -1;
       } 

       return smax;
    }
};