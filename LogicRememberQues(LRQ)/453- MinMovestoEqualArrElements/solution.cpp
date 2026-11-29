/*


class Solution {
public:
    int minMoves(vector<int>& nums) {
        int mini = *min_element(nums.begin(), nums.end());
        int count = 0;
        for(int val: nums){
            int diff = val - mini;
            count += diff;
        }
        return count;
    }
};



*/