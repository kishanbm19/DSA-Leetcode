class Solution {
    vector<string>ans;
    void solve(string s,int o,int c,int n){
        if(s.size()==2*n){ans.push_back(s);}
            
            if(o<n){
            s.push_back('(');solve(s,o+1,c,n);s.pop_back();}
            if(c<o){
                s.push_back(')');
                solve(s,o,c+1,n);
                s.pop_back();
            }

    }
public:
    vector<string> generateParenthesis(int n) {
        string s;
        int o=0,c=0;
        solve(s,o,c,n);
        return ans;
    }
};