class Solution {
    void solve(int i,vector<int>&temp,vector<vector<int>>&ans,int n,int k){
        if(i>n){if(temp.size()==k)ans.push_back(temp);return;}
        temp.push_back(i);
        solve(i+1,temp,ans,n,k);
        temp.pop_back();
        solve(i+1,temp,ans,n,k);

    }
public:
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>>ans;
        vector<int>temp;
        solve(1,temp,ans,n,k);
        return ans;
    }
};