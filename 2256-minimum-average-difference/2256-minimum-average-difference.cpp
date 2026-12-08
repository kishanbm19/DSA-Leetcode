class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long  sum=0,presum=0;
       int minavg=INT_MAX;
        int index=0;
        for(int x:nums)sum+=x;
        for(int i=0;i<nums.size();i++){
            presum+=nums[i];
            int prediff=(presum)/(i+1);
            int suffdiff=(i==nums.size()-1)?(presum-sum):(sum-presum)/(nums.size()-i-1);
            int diff=abs(prediff-suffdiff);
            if(diff<minavg){minavg=diff;index=i;}
        }
        return index;
    }
};