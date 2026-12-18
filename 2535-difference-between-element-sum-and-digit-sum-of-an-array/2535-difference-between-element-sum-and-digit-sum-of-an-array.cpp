class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int sum=0,dig=0;
        for(int x:nums){
            int m=0;
            sum+=x;
            while(x>0){
                int r=x%10;
                x=x/10;
                m+=r;

            }
            dig+=m;
        }
        return abs(sum-dig);    }
};