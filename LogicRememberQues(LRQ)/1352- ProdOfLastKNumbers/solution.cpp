/*


class ProductOfNumbers {
public:
    vector<int>res;
    ProductOfNumbers() {
        res.push_back(1);
    }
    
    void add(int num) {
        if(num == 0){
            res.clear();
            res.push_back(1);
        }else{
            int prod = num*res.back();
            res.push_back(prod);
        }
    }
    
    int getProduct(int k) {
        int n = res.size();
        if(k >= n) return 0;
        return res[n-1]/res[n-k-1];
    }
};


 */