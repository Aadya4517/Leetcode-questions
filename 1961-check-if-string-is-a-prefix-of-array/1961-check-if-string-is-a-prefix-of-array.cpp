class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp="";
        for(string w:words)
        {
        temp+=w;
        if(temp.size()>s.size())
        return false;
        if(temp.size()==s.size())
        return temp==s;
        }
        return false;
    }
};