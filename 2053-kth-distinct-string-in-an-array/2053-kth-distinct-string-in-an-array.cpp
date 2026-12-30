class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mpp;
        for(auto x:arr)mpp[x]++;
        int n=k;
        for(auto x:arr){
            if(mpp[x]==1){n--;}
            if(n==0)return x;
        }
        return "";
    }
};