class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        int n = size(rain); vector<string> res(n, "None"); int a =0,b = 0; 
        for(int i = 0; i < n; i++){
            if(!rain[i]){
                
            } else {
                if(i + 1 < n && rain[i + 1] == 1){
                    if(a <= b){
                        res[i] = "Alice"; a++;
                    } else { res[i] = "Bob"; b++;}
                } else {res[i] = "Bob"; b++;}
            }
        }
        return res;
    }
};