/*


class Solution {
public:
    int bestClosingTime(string customers) {
        int n = customers.size(), res = 0;
        long long penality = 0;
        for(char c: customers){
            if(c == 'Y') penality++;
        }

        long long mini = penality;
        for(int i = 0;i<n;i++){
            if(customers[i] == 'Y'){
                penality--;
            }else{
                penality++;
            }   

            if(penality < mini){
                penality = mini;
                res = i+1;
            }
        }
        return res;
    }
};


*/