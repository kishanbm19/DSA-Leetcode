class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int cnt=0;
        unordered_map<int,int>mpp;
        
        for(int i=0;i<edges.size();i++){
            mpp[edges[i][0]]++;
            mpp[edges[i][1]]++;
            if(mpp[edges[i][0]]>1)return edges[i][0];
            if(mpp[edges[i][1]]>1)return edges[i][1];
        }
        return -1;
    }

};