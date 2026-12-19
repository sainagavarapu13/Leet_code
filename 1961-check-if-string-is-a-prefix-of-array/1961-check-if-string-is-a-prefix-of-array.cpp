class Solution {
public:
    bool isPrefixString(string s, vector<string>& a) {
        string ans = "";
        for(string k:a) {
            ans+=k;
            if(ans==s) return true;
            if(ans.size()>s.size()) return false;
            if(s.substr(0,ans.size())!=ans)
                return false;
        }
        return false;
    }
};