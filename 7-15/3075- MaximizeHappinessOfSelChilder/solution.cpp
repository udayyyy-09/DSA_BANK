/*


class Solution {
public:
    long long maximumHappinessSum(vector<int>& happiness, int k) {
        int n = happiness.size();
        long long res = 0;
        long long sub = 0;
        sort(happiness.begin(), happiness.end());

        for (int i = n - 1; i >= 0; i--) {
            if (k <= 0)
                break;

            int val = happiness[i];
            val -= sub;
            if(val > 0){
                res += val;
            }
            sub++;
            k--;
        }
        return res;
    }
};


*/