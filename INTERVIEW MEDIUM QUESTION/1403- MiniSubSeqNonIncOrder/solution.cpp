/*


class Solution {
public:
    vector<int> minSubsequence(vector<int>& nums) {
        int n = nums.size(), sum = 0, end = n-1;
        vector<int>res;
        sort(nums.begin(), nums.end());

        int add =0;
        for(int val: nums){
            add += val;
        }
        sum = 0;
        while(end >= 0 && add >= sum){
            sum += nums[end];
            add -= nums[end];
            res.push_back(nums[end]);
            end--;
        }
        return res;

        
    }
};


*/