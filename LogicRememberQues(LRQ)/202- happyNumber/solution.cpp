/*


class Solution {
public:
    int sum(int n){
        if(n == 1) return 1;
        int dig = 0, sum = 0;
        while(n > 0){
            dig = n%10;
            sum += dig*dig;
            n /=10;
        }
        return sum;
    }

    bool isHappy(int n) {
        int val = n;
        unordered_map<int,int>mp;
        mp[0] = 1;
        while(n !=1){
            n = sum(n);
            if(n == 1) return true;
            if(mp.find(n) != mp.end()) return false;
            mp[n]++;
        }
        if(n == 1) return true;
        return false;
    }
};


*/