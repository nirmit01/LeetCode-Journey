class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp="";
        for(string &k: words){
            temp+=k;
            if(temp==s)
                return true;
            if(temp.size()>s.size())
                return false;
        }
        return false;
    }
};