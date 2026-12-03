class Solution {
public:
    int minimumSum(int n, int k) {
        set<int> st;
        int sum = 0;
        for(int i = 1;; i++){
            if(st.size() == n) break;
            if(!st.count(k - i)){
                st.insert(i);
                sum += i;
            }
        }
        return sum;
    }
};