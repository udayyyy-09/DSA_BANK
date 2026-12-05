/*


class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        string str = "";
        str += s[0];
        // int idx = 0;
        for(int i =1;i<n;i++){
            if(str.size() > 0 && (abs(str.back() - s[i]) == 1 || abs(str.back() - s[i]) == 25)){
                str.pop_back();
            }else{
                str += s[i];
            }
            
        }
        // string str = "";
        // while(!st.empty()){
        //     str += st.top();
        //     st.pop();
        // }
        // reverse(str.begin(), str.end());
        return str;
    }
};


*/