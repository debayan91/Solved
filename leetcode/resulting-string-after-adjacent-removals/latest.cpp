class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(char c : s){
            if(st.empty()) st.push(c);
            else {
                if (abs(st.top() - c) == 1 || abs(st.top() - c) == 25) st.pop(); 
                else st.push(c);
            }
        } string res = "";
        while(!st.empty()) {
            res += st.top();
            st.pop();
        }
        reverse(begin(res), end(res));
        return res;
    }
};