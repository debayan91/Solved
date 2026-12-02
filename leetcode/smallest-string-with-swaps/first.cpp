class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        map<int, vector<int>> m;
        for(auto a : pairs){
            m[a[0]].push_back(a[1]);
            m[a[1]].push_back(a[0]);
        }
        vector<bool> vis(size(s), 0);
        for(int i = 0; i < size(s); i++){
            if(vis[i]) continue;
            vector<int> v;
            stack<int> st;
            st.push(i);
            while(!st.empty()){
                int current = st.top();
                st.pop();
                if(vis[current]) continue;
                vis[current] = 1;
                v.push_back(current);
                for(int next : m[current]){
                    if(!vis[next]) st.push(next);
                }
            }
            string c = "";
            for(int j : v) c += s[j];
            sort(begin(c), end(c));
            sort(begin(v), end(v));
            for(int j = 0; j < size(v); j++){
                s[v[j]] = c[j];
            }
        }
        return s;
    }   
};