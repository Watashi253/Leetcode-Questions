class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp="";
        for(string w: words){
            temp+=w;
            if(temp==s) return true;
        }

        return false;
    }
};