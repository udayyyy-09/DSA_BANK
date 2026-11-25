/*


class Solution {
public:
    int countHillValley(vector<int>& nums) {
        int n = nums.size(), res = 0;
        int st = 0;
        for(int i = 1;i<n-1;i++){
            if(i < n && nums[i] == nums[i+1]) continue;
            int st = i-1;

            //finding non-equal neighbour
            while(st >=0 && nums[st] == nums[i]){
                st--;
            }

            if(st < 0) continue;

            //now just check for hills & valley

            //hills
            if(nums[st] > nums[i] && nums[i] < nums[i+1]) res++;

            //valley
            if(nums[st] < nums[i] && nums[i] > nums[i+1]) res++;

        }
        
        return res;
        
    }
};


*/