class Solution {
public:
    int passThePillow(int n, int k) {
        vector<int> v(n);
        for(int i = 0; i < n; i++) v[i] = i;
        int i = 0; bool flag = 1;
        while(k){
            if(flag){
                if(i < n - 1) i++;
                else {
                    flag = 0;
                    i--;
                }
            } else {
                if (i > 0) i--;
                else {
                    flag = 1;
                    i++;
                }
            }
            k--;
        }
        return i + 1;
    }
};