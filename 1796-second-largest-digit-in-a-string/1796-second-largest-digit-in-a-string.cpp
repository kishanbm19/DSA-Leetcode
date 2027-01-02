class Solution {
public:
    int secondHighest(string s) {
        int lar=-1,sec=lar;
        sort(s.begin(),s.end());
        for(auto x:s){
            int t=x-'0';
            if(t<=9 && t>=0){
                if(t>lar){sec=lar;lar=t;}
                if(t>9)break;
            }
        }
        return sec;
    }
};