class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int cnt=0;
        for(int i=0;i<words.size();i++){
            bool f=1;
            for(int j=0;j<words[i].length();j++)
            if(words[i][j]!=s[j])f=0;
            if(f)cnt++;
        }
        return cnt;
    }
};