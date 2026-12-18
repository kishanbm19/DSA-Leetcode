class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        
        int cnt=0;
        unordered_map<int,int>mpp;
        for(int x:nums)mpp[x]++;
        for(int x:nums){
            if(mpp.find(x)!=mpp.end()){
                mpp[x]--;
                cnt+=mpp[x];
            }
        }
        return cnt;
    }
};