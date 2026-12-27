class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>mpp;
        for(int x:bulbs)mpp[x]=0;
        for(int x:bulbs)mpp[x]=(mpp[x]==0)?1:0;
        vector<int>ans;
        for(auto it:mpp){
        if(it.second==1)ans.push_back(it.first);
        }
         
   
        return ans;
    }
};