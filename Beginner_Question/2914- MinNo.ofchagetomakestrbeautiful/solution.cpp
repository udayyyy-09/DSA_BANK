/*

class Solution {
public:
    int minChanges(string s) {
        int n = s.size();
        int res = 0;
        for(int i =0;i<n;i += 2){
            if(i < n && s[i] != s[i+1]) res++;
        }

        return res;

        
        
    }
};

*/