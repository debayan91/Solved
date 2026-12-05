class Solution {
public:
    string f(string s) {
        int n = size(s);
        int i = n - 1; string key = "";
        while(s[i] != '#'){
            key = s[i] + key;
            s.pop_back();
            i--;
        }
        s.pop_back();
        int k = stoi(key) % 26;
        for(char& c : s){
            int cc = (c - 'a' - k + 26 * 2) % 26;
            c = 'a' + cc;
        }
        return s;
    }
    string decryptMessage(string s) {
        stringstream ss(s);
        string t, res = "";
        while(ss >> t){
            if(!res.empty()) res += " ";
            res += f(t);
        }
        return res;
    }
};