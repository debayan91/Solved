class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        return any_of(
            words.begin(), words.end(),
            [&, p = ""s](const string& w) mutable { 
                return (p += w) == s; 
            }
        );
    }
};
