class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>mpp;
        for(int x:bulbs)mpp[x]=0;
        for(int x:bulbs)mpp[x]=(mpp[x]==0)?1:0;
        vector<int>ans;
        for(int i=0;i<mpp.size();i++){
        if(mpp[i]==1)ans.push_back(i);
        }
         
   
        return ans;
    }
};