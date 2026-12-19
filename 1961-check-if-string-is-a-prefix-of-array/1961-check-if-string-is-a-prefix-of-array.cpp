class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
     string n="";
     for(int i=0;i<words.size();i++){
        if(n==s)return true;
        if(s.contains(words[i]))n+=words[i];
        else break;
     }
     return n==s;
    }
};